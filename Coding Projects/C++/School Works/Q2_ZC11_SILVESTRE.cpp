/*
=====HONOR CODE=====
Name: Andre Miguel M. Silvestre
Subject: CSDC102 - Intermediate Programming
Section: ZC11
Type (Seatwork, Quiz, or Exam): Quiz
Date: 26/02/2024
Problem Title: Grim Reaper's List
Honor Code:
I solemnly affirm that the code presented herein is a product of my own intellectual efforts and creativity. I have not copied, plagiarized, or utilized unauthorized resources in its development.
I am aware of the severe consequences of academic dishonesty both within the academic institution and in professional practice.
I commit to upholding the principles of integrity, honesty, and responsibility in all my programming endeavors, recognizing the importance of ethical conduct in the pursuit of knowledge and the advancement of the technology field.
=====PROBLEM SOLVING PROCESS=====
1. What is asked?
    - we are asked to assess the souls qualified for reincarnation
2. What is the input format?
    - soul name, soul type, karma points
3. What is the expected output format?
    - soul name: soul type (karma points)
    - grim reaper's custom message
    - soul name: updated soul type (updated karma points)
4. What are the problem's constraints?
    - use c++
    - function should contain all functionalities
    - if soul type and karma points do not meet establised constraints:
        -points = -1
        -soul type = demon
        -chant repent and rot in the underworld
5. Which data structure and algorithm can we use?
    - functions
    - conditionals
    - loops
6. Write the algorithm's pseudocode.
    - create a function named soulAssessment
        1. the function has a nested if-else
            a. the first if is for checking for soul types
                *inside the if checks if the soul type is goblin
                    -type = goblin
                    -points = 0
                    -for goblins, grim reaper has a message only for goblins
                *else if points < 0,
                    -type = demon
                    -soul = -1
                    -condem to hell
                *else if not goblin,
                    -soul type depends on condition
                    -points = 0
                    -custom message depends on condition
                *else,
                    -type = demon
                    -soul = -1
                    -condem to the underworld
            b. else
                -type = demon
                -points = -1
                -condem to hell
    - in the main function declare the variables for name, soul type, and karma points
    - create a while loop with the conditions for inputting name, soul type, and karma points
    - print the inputted name, type, and points
    - use the soul assessment function
    - print the name, updated type, and updated points
    - end program if user stops inputting or by pressing ctrl+c
*/
#include <iostream>
using namespace std;

void soulAssessment(string name, string &type, int &points){
    if(type=="goblin" || type =="rock" || type=="plant" || type=="beast"|| type =="human" ||type =="demi-human"){
        if((points<=100 || points>=0) && (type == "goblin" || type == "Goblin" || type == "GOBLIN")){
        type = "goblin";
        points = 0;
        cout<<"Goblin, my friend, we have a long life to live. Reincarnate as a goblin again in your next life!\n";
        }else if (points<0){
            points = -1;
            type = "demon";
            cout<<name<<", repent and rot in the underworld!\n";
        } else if(points>=0&&points<=20){
            type = "rock";
            points = 0;
            cout<<name<<", you are a "<<type<<" in your next life!\n";
        } else if(points>=21&&points<=40){
            type = "plant";
            points = 0;
            cout<<name<<", you are a "<<type<<" in your next life!\n";
        } else if(points>=41&&points<=60){
            type= "beast";
            points = 0;
            cout<<name<<", you are a "<<type<<" in your next life!\n";
        } else if(points>=61&&points<=80){
            type = "human";
            points = 0;
            cout<<name<<", you are a "<<type<<" in your next life!\n";
        } else if(points>=81&&points<=100){
            type = "demi-human";
            points = 0;
            cout<<name<<", you are a "<<type<<" in your next life!\n";
        } else{
            points = -1;
            type = "demon";
            cout<<name<<", repent and rot in the underworld!\n";
        }
    } else {
        points = -1;
        type = "demon";
        cout<<name<<", repent and rot in the underworld!\n";
    }
    
    
}

int main() {
    string name;
    string soulType;
    int karmaPoints;
    
    while(cin >> name >> soulType >> karmaPoints){
        cout<<name<<": "<<soulType<<" ("<<karmaPoints<<")\n";
        soulAssessment(name, soulType, karmaPoints);
        cout<<name<<": "<<soulType<<" ("<<karmaPoints<<")\n";
    }

    return 0;
}