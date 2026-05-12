/*
=====HONOR CODE=====
Name: Andre Miguel M. Silvestre
Subject: CSDC102 - Intermediate Programming
Section: ZC11
Type (Seatwork, Quiz, or Exam): Quiz
Date: 29/02/2024
Problem Title: Mamma Mia the Magical
Honor Code:
I solemnly affirm that the code presented herein is a product of my own intellectual efforts and creativity. I have not copied, plagiarized, or utilized unauthorized resources in its development.
I am aware of the severe consequences of academic dishonesty both within the academic institution and in professional practice.
I commit to upholding the principles of integrity, honesty, and responsibility in all my programming endeavors, recognizing the importance of ethical conduct in the pursuit of knowledge and the advancement of the technology field.
=====PROBLEM SOLVING PROCESS=====
1. What is asked?
    - We are asked to identify a palindrome
2. What is the input format?
    - the input format is a list of strings
3. What is the expected output format?
    - converted palindrome or "NO"
4. What are the problem's constraints?
    - use c++
    - 1 <= |s| <= 100
5. Which data structure and algorithm can we use?
    - arrays
    - c strings
    - loops
    - conditionals
6. Write the algorithm's pseudocode.
    - initialize 2 char strings
    - use getline and place the string in the first char string
    - get the length of the string
    - use a for loop to iterate from the end of the first string and place it to the second string
    - compare the 2 char strings
    - if they are the same,
        1.convert the char string to uppercase
        2.conver the numbers in the char string to an asterisk (*)
    - else print "NO"
*/
#include <iostream>
#include <cstring>
#include <cctype> 

using namespace std;

int main() {
    char comp1[101];
    char comp2[101];

    while (cin.getline(comp1, 101)) {
        int n = strlen(comp1);
        for (int i = n - 1; i >= 0; i--) {
            comp2[n - i - 1] = comp1[i];
        }

        comp2[n] = '\0';

        if (strcmp(comp1, comp2)) {
            cout << "NO\n";
        } else {
            for (int i = 0; i < n; i++) {
                if (isdigit(comp2[i])) {
                    comp2[i] = '*';
                }
                char uppercase = toupper(comp2[i]);
                cout << uppercase;
            }
            cout << endl;
        }
    }
    return 0;
}
