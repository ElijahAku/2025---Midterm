//
//  main.cpp
//  Grade Analyzer and Final Letter Grade
//
//  Created by Elijah Akumbom on 11/28/25.
//

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    
    string Name;
    double assignmentOne = 0.0;
    double assignmentTwo = 0.0;
    double assignmentThree = 0.0;
    
    cout << setfill('*') << setw(50) << " Welcome to the Grade Analyzer " << setw(20) << "*" << endl;
    
    cout << "Enter your name: ";
    getline(cin, Name);
    
    cout << fixed << setprecision(2);
    
    cout << "Enter Score for assignment one: ";
    cin >> assignmentOne;
    
    cout << "Enter Score for assignment two: ";
    cin >> assignmentTwo;
    
    cout << "Enter Score for assignmentm three: ";
    cin >> assignmentThree;
    
    double finalAverage = ( assignmentOne + assignmentTwo + assignmentThree ) / 3.0;
    string finalGrade;
    
    if ( finalAverage >= 97 && finalAverage <= 100 ) {
        finalGrade = "A+";
    }
    else if ( finalAverage >= 93 && finalAverage <= 96 ) {
        finalGrade = "A";
    }
    else if ( finalAverage >= 90 && finalAverage <= 92 ) {
        finalGrade = "A-";
    }
    else if ( finalAverage >= 87 && finalAverage <= 89 ) {
        finalGrade = "B+";
    }
    else if ( finalAverage >= 83 && finalAverage <= 86 ) {
        finalGrade = "B";
    }
    else if ( finalAverage >= 80 && finalAverage <= 82 ) {
        finalGrade = "B-";
    }
    else if ( finalAverage >= 77 && finalAverage <= 79 ) {
        finalGrade = "C+";
    }
    else if ( finalAverage >= 73 && finalAverage <= 76 ) {
        finalGrade = "C";
    }
    else if ( finalAverage >= 70 && finalAverage <= 72 ) {
        finalGrade = "C-";
    }
    else if ( finalAverage >= 60 && finalAverage <= 69 ) {
        finalGrade = "D";
    }
    else {
        finalGrade = "F";
    }
        
    cout << setfill('=') << setw(50) << " FINAL GRADE REPORT " << setw(20) << "=" << endl;

    cout << "Student Name: " << Name << endl;
    cout << "Assingment 1: " << assignmentOne << endl;
    cout << "Assingment 2: " << assignmentTwo << endl;
    cout << "Assingment 3: " << assignmentThree << endl;

    cout << "Final Average: " << finalAverage << endl;
    cout << "Final Grade: " << finalGrade << endl;
    
    cout << "===============================================" << endl;
    
    cout << "Keep up The Good Work !" << endl;
    
return 0;

}
