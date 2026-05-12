/*
=====HONOR CODE=====
Name: Andre Miguel M. Silvestre
Subject: CSDC102
Section: ZC11
Type (Seatwork, Quiz, or Exam): Quiz
Date: 15/02/2024
Problem Title: Lover's Game
Honor Code:
I solemnly affirm that the code presented herein is a product of my own intellectual efforts and creativity. I have not copied, plagiarized, or utilized unauthorized resources in its development.
I am aware of the severe consequences of academic dishonesty both within the academic institution and in professional practice.
I commit to upholding the principles of integrity, honesty, and responsibility in all my programming endeavors, recognizing the importance of ethical conduct in the pursuit of knowledge and the advancement of the technology field.
=====PROBLEM SOLVING PROCESS=====
1. What is asked?
    - We are asked to handle a Valentine's Day 2024 promo
2. What is the input format?
    - The input format asks for input "c". Per "c", it asks for "n" and processes the corresponding "p" of the item.
3. What is the expected output format?
    - The program prints out the checkout cart. This includes the promo, discounts and final price.
4. What are the problem's constraints?
    - 0 < c <= 100
    - 0 < n <= 100
    - 0 <= p <= 300
5. Which data structure and algorithm can we use?
    - Loops
    - Conditionals
    - Functions
6. Write the algorithm's pseudocode.
    - Ask for the number of carts
        a. per cart, ask for the number of items
            * per item, input the price
        b. per cart, reset the sum, discount, and total to zero
    - Outputs the promo, discount, and final price
*/

#include <iostream>
using namespace std;

void cartError(int c){
    if(c<0 || c>100){
        cout<<"Exceeded the number of carts!";
        exit(0);
    }
}

void itemsError(int n){
    if(n<0 || n>100){
        cout<<"Exceeded the number of items!";
        exit(0);
    }
}

void priceError(float p){
    if(p<5 || p>=300){
        cout<<"Price is too high/low!";
        exit(0);
    }
}

int main(){
    int c, n;
    float p;
    float sum = 0;
    float discount = 0;
    float total = 0;

    cin>>c;
    cartError(c);

    for(int i = 0; i<c; i++){
        sum = 0; 
        discount = 0;
        total = 0;
        
        cin>>n;
        itemsError(n);
        
        for(int j = 0; j<n; j++){
            cin>>p;
            priceError(p);

            sum = sum + p;
        }

        if(sum >= 500.00){
            discount += sum * 0.05;
        }
        if(sum >= 100.00){
            discount += sum * 0.05;
        }
        if(n % 2 == 0){
            discount += sum * 0.05;
        }

        total = sum - discount;

        if(discount == 0){
            cout<<"Z "<<discount<<" "<<total;
        } else {
            if(n % 2 == 0){
                cout<<"A";
            }
            if(sum >= 100.00){
                cout<<"B";
            }
            if(sum >= 500.00){
                cout<<"C";
            }
            
            cout<<" "<<discount<<" "<<total;
        }
    }

    return 0;
}