/*=====HONOR CODE=====
Name: Andre Silvestre
Subject: CSDC102
Section: ZC11
Type (Seatwork, Quiz, or Exam): Seatwork
Date: 21/02/2024
Problem Title: Baymax Super Anti-Fever Spray
Honor Code:
I solemnly affirm that the code presented herein is a product of my own intellectual efforts and creativity. I have not copied, plagiarized, or utilized unauthorized resources in its development.
I am aware of the severe consequences of academic dishonesty both within the academic institution and in professional practice.
I commit to upholding the principles of integrity, honesty, and responsibility in all my programming endeavors, recognizing the importance of ethical conduct in the pursuit of knowledge and the advancement of the technology field.
=====PROBLEM SOLVING PROCESS=====
1. What is asked?
    - We are asked to create a program for the baymaxAntiFeverCure
2. What is the input format?
    - Patient Name and Patient Temperature
3. What is the expected output format?
    - Patient Name: Patient Temperature
    - Baymax's Custom Message
    - Patient Name: Updated Patient Temperature
4. What are the problem's constraints?
    - Use C++
    - baymaxAntiFeverCure should contain all functionalities
    - Use pass-by-reference when changing the patient's temperature
5. Which data structure and algorithm can we use?
    - Loops
    - Conditional
    - Functions
6. Write the algorithm's pseudocode.
    a. Create a void function named "baymaxAntiFeverCure" with parameters for the patient's name and temperature
        1. In the function, create an if-else statement.
            - The first if has a condition for when Hiro is the name.
            Change the temp to 37.2
            -if Hiro's temperature is within normal body temperature,
            Print "You're not sick Hiro. Have a mango tart cake."
            -else if it is higher/lower,
            Print "Applying anti-fever spray..."
            Print "You're okay now Hiro. Have a candy"
        2. Add an else-if statment to exit the program
        3. The following else-if statements are for other patients
            -If the temperature of the patient is more or less than normal body temperature
            (36.1 degrees Celsius <= temperature <= 37.2 degrees Celsius),
            Change temp to 37
            Print "Applying anti-fever spray..."
            Print "You're okay now, (patient name). Ba-la-la-la."
            - else if the temperatire of the patient is normal,
            Change temp to 37
            Print "You're not sick, (patient name). Have a candy"
    b. Within the main function deckare the patient name and temperature
        1. add a while loop for inputting
            -print the inputted patient name and temp
            -the baymaxAntiFeverCure function
            -the updated temp
            -optionally, the user can exit the program by typing exit 0
*/
#include <iostream>
using namespace std;

void baymaxAntiFeverCure(string name, float &temp){
    if(name == "Hiro" || name == "hiro"){
        temp = 37.2;
        if(temp>36.0 && temp<37.3){
            cout<<"You're not sick "<<name<<". Have a mango tart cake.\n";
        } else {
            cout<<"Applying anti-fever spray...\n";
            cout<<"You're okay now, Hiro. Have a candy.\n";
        }
        
        
    } else if (name == "exit" || name == "Exit") {
        cout << "Thank you for using my Anti-Fever Cure developed by Tadashi Hamada.\n";
        exit(0);
        
    } else if(temp>36.0 && temp<37.3){
        temp = 37;
        cout<<"You're not sick "<<name<<". Have a candy.\n";
        
    } else {
        temp = 37;
        cout<<"Applying anti-fever spray...\n";
        cout<<"You're okay now, "<<name<<". Ba-la-la-la.\n";
    }
}  

int main(){
    string patientName;
    float patientTemperature;

    while(cin >> patientName >> patientTemperature){
        if (patientName == "exit" || patientName == "Exit") {
            cout << "Thank you for using my Anti-Fever Cure developed by Tadashi Hamada.\n";
            break;
        }
        cout<<patientName<<": "<<patientTemperature<<" degrees Celsius"<<endl;
        baymaxAntiFeverCure(patientName, patientTemperature);
        cout<<patientName<<": "<<patientTemperature<<" degrees Celsius"<<endl;
    
    }
return 0;
}
