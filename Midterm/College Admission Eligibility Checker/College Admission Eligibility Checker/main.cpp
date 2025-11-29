//
//  main.cpp
//  College Admission Eligibility Checker
//
//  Created by Elijah Akumbom on 11/26/25.
//

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    
    string Name = "";
    string Extracurricular = "";
    double Gpa;
    int satScore;
    
    cout << setfill('*') << setw(60) << " Welcome to the College Admission Checker " << setw(20) << "*" << endl << endl;
    
    cout << "What's your name ?: ";
    cin >> Name;
    
    cout << "High School GPA (0.0–4.0) ?: ";
    cin >> Gpa;
    
    cout << "SAT Score (out of 1600) ?: ";
    cin >> satScore;
    
    cout << "Did you participate in extracurricular activities (Y/N) : ";
    cin >> Extracurricular;
    cout << endl;
            
    if ( Gpa >= 3.5 && satScore >= 1200 ) {
        cout << "Welcome you're now a Leapord !" << endl;
        cout << "Reason: Qualified based on high GPA and SAT score" << endl << endl;
    }
    else if ( Gpa >= 3.0 && satScore <= 1000 && ( Extracurricular == "Y" ) ) {
        cout << "Welcome you're now a Leapord !" << endl;
        cout << "Reason: Qualified based on GPA, SAT, and extracurriculars." << endl << endl;
    }
    else {
        cout << "Sorry, we could not offer you admission" << endl << endl;
        cout << "Reason: Requirements not met." << endl << endl;
    }
        
    cout << setfill('=') << setw(40) << " ADMISSION RESULT " << setw(20) << "=" << endl;
    
    cout << "Student Name: " << Name << endl;
    cout << "GPA: " << Gpa << endl;
    cout << "Sat Score: " << satScore << endl;
    cout << "Extracurriculars: " << Extracurricular << endl << endl;
    
    cout << "~~~~~~~ Congratulations and best wishes ~~~~~~~" << endl << endl;
    
    return 0;
    
}
