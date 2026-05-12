/*
=====HONOR CODE=====
Name: Andre Miguel M. Silvestre
Subject: CSDC102 - Intermediate Programming
Section: ZC11
Type (Seatwork, Quiz, or Exam): Seatwork
Date: 13/02/2024
Problem Title: Gojo-sensei's Classroom
Honor Code: 
I solemnly affirm that the code presented herein is a product of my own intellectual efforts and creativity. 
I have not copied, plagiarized, or utilized unauthorized resources in its development. I am aware of the severe 
consequences of academic dishonesty both within the academic institution and in professional practice. 
I commit to upholding the principles of integrity, honesty, and responsibility in all my programming endeavors, 
recognizing the importance of ethical conduct in the pursuit of knowledge and the advancement of the technology field.  
=====PROBLEM SOLVING PROCESS=====
1. What is asked?
    - We are asked to identify a curse in Gojo-sensei's classroom. There are special grade curses in the classroom.
    If Gojo-sensei calls out a curse, he will use his domain expansion "Infinite Void". If not a curse, he will
    call out the name.
2. What is the input format?
    - The program wants an input as a list of strings.
3. What is the expected output format?
    - The program wants an output as a list of strings.
4. What are the problem's constraints?
    - We are to use C++ and Arrays.
5. Which data structure and algorithm can we use?
    - Arrays
6. Write the algorithm's pseudocode.
    a. Create a 2D Array of the classroom
    b. Initiate the number of students to be called
    c. Input the students' name
        -If students' name is a special-grade curse: Print "Infinite Void" and replace the name in the 2D array with "X";
        -If not: Print student name
    d. Print the updated 2D array of the classroom
*/
#include <iostream>
using namespace std;
//Changes the names to "X"
void Infinite(string classroom[3][3]){
    for(int jj = 0; jj<3; jj++){
        for(int k = 0; k<3; k++){
            if(classroom[jj][k] == "Sukuna" || classroom [jj][k]=="Geto"){
                classroom[jj][k]="X";
            }
        }
    }
}
//Prints out the classroom
void printClassroom(string classroom[3][3]){
    for(int jj = 0; jj<3; jj++){
        for(int k = 0; k<3; k++){
            cout<<"|"<<classroom[jj][k];
        }
        cout<<endl;
    }
}

int main(){
    string classroom[3][3]={            //Initiate 2d array for the classroom
        {"Panda", "Sukuna", "Maki"},
        {"Megumi", "Nobara", "Todo"},
        {"Geto", "Itadori", "Yuta"}
    };
    int n;
    cout<<"How many students?: ";
    cin>>n;                         //Input the number of students
    string students[n];             //Array for students
    cout<<"Your students are:\n";
    for(int i = 0; i<n;i++){        //Get students and store in array
        cin>>students[i];          
    }
    cout<<endl;
    for (int i = 0; i<n; i++){  //Compares the 1D Array to the list of special grade Curses
        if(students[i]=="Sukuna" || students[i]=="Geto" || students[i]=="Jogo" || students[i]=="Hanami" || students[i]=="Mahito"){ //If the students stored in the 1D Array matches with the curses, replace name with "Infinite Void"
            cout<<"Infinite Void\n";
            Infinite(classroom);    //Updates the Array
        } else {
            cout<<students[i]<<endl; //If student is not in the list of special-grade curses, print out the name
        }
    }
    cout<<endl;
    printClassroom(classroom); //Prints out the classroom
    
return 0;
}