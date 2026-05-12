/*
=====HONOR CODE=====
Name: Rodriguez, Jobb
Subject: Intermediate Programming
Section: 
Type (Seatwork, Quiz, or Exam): Seatwork
Date: February 13, 2024
Problem Title: Gojo-sensei's Classroom
Honor Code: 
I solemnly affirm that the code presented herein is a product of my own intellectual efforts and creativity. I have not copied, plagiarized, or utilized unauthorized resources in its development.
I am aware of the severe consequences of academic dishonesty both within the academic institution and in professional practice. 
I commit to upholding the principles of integrity, honesty, and responsibility in all my programming endeavors, recognizing the importance of ethical conduct in the pursuit of knowledge and the advancement of the technology field.  
=====PROBLEM SOLVING PROCESS=====
1. What is asked?
Identify if the name is a curse or not.
2. What is the input format?
List of strings
3. What is the expected output format?
Infinite Void\n
Student name\n
4. What are the problem's constraints?
 a. Use C++
 b. Use arrays
5. Which data structure and algorithm can we use?
 - Arrays
 - For Loop
 - Conditional
6. Write the algorithm's pseudocode.
 a. Create the classroom
 b. While there are inputs, run the code below:
  - Receive the student's name
  - Reset curse identifier and student identifier to false.
  - Check if the name is included in the tip list.
   - If true, print 'Infinite Void', break the inner loop, and continue the main loop.
  - Check if the name is in the classroom
   - If true, print the student's name, break the inner loop, and continue the main loop.
  - When the loop ends and the student was not identified, print 'Infinite Void' and continue the main loop.
 c. The program ends by manually terminating the program.
*/
#include <iostream>
#include <string>
using namespace std;

int main() {
    string classroom[3][3] = {
        {"Panda", "Sukuna", "Maki"},
        {"Megumi", "Nobara", "Todo"},
        {"Geto", "Itadori", "Yuta"}
    };
    string tipList[5] = {"Sukuna", "Geto", "Jogo", "Hanami", "Mahito"};
    bool isCurseIdentified = false, isStudentIdentified = false;

    string name;

    while(cin >> name) {
        isCurseIdentified = false;
        isStudentIdentified = false;

        for (int i = 0; i < 5; i++) {
            if (name == tipList[i]) {
                cout << "Infinite Void\n";
                isCurseIdentified = true;
                break;
            }
        }
        if (isCurseIdentified) {
            continue;
        }

        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (name == classroom[i][j]) {
                    cout << classroom[i][j] << endl;
                    isStudentIdentified = true;
                    break;
                }
            }
            if (isStudentIdentified) {
                break;
            }
        }

        if (!isStudentIdentified) {
            cout << "Infinite Void\n";
        }
    }
    return 0;
}