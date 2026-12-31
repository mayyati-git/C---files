// all purpose unit converter (unfinished)
#include <iostream>
using namespace std;
 int main()
 {
    char choice1;
    char choice2;
    char choice3;
    double num;
    double answer;
    cout<<"What type of conversion do you want to do? (Enter a character)\n
    A. Length(km, m, cm, yard, ft, inch, mile)\n
    B. Mass(g, kg, oz, lbs, ton)\n
    C. Volume(mL, L, gallon, cm^3, m^3)\n
    D. Temperature(C, F, K)\n
    E. Pressure(atm, Pa, kPa, psi)\n
    F. Angle(degree, radian)\n
    G. Energy(J, kcal)\n
    H. Time(s, min, hour, day)
    "<<endl;
    cin>>choice1;
    if (choice1 == 'A' || choice1 == 'a') {
        // length
        cout<<"Enter your first type of unit.\n
        A.km, B.m, C.cm, D.yard, E.feet, F.inch, G.mile:  ";
        cin>>choice2;
        
        cout<<"Enter your first type of unit.\n
        A.km, B.m, C.cm, D.yard, E.feet, F.inch, G.mile:  ";
        cin>>choice3;

        cout<<"Enter the number to convert from "<<choice2<<" to "<<choice3;
        cin>>num;
        if (choice2 == choice3) cout<<"The answer is "<<num<<" in "<<choice3<<" units."<<endl;
        else if (choice2 == 'A' || choice2 == 'a') {
            if (choice3 == 'B' || choice3 == 'b') cout<<"The answer is "<<num*1000<<" in "<<choice3<<" units."<<endl;
            else if (choice3 == 'C' || choice3 == 'c') cout<<"The answer is "<<num*100000<<" in "<<choice3<<" units."<<endl;
            else if (choice3 == 'D' || choice3 == 'd') cout<<"The answer is "<<num*1093.61<<" in "<<choice3<<" units."<<endl;
            else if (choice3 == 'E' || choice3 == 'e') cout<<"The answer is "<<num*3280.84<<" in "<<choice3<<" units."<<endl;
            else if (choice3 == 'F' || choice3 == 'f') cout<<"The answer is "<<num*3280.84*12<<" in "<<choice3<<" units."<<endl;
            else if (choice3 == 'G' || choice3 == 'g') cout<<"The answer is "<<num/1.609<<" in "<<choice3<<" units."<<endl;
            else cout<<"Invalid unit selected for the second unit."<<endl;
        }


    };
    else if (choice1 == 'B' || choice1 == 'b') {
        // mass

    };
    else if (choice1 == 'C' || choice1 == 'c') {
        // volume

    };
    else if (choice1 == 'D' || choice1 == 'd') {
        // temperature

    };
    else if (choice1 == 'E' || choice1 == 'e') {
        // prsssure

    };
    else if (choice1 == 'F' || choice1 == 'f') {
        // angle

    };
    else if (choice1 == 'G' || choice1 == 'g') {
        // energy

    };
    else if (choice1 == 'H' || choice1 == 'h') {
        // time

    };
    else {
        cout<<"Invalid Input. Enter A - H next time.";
    }
 }