#include <iostream>
#include <cctype>

using namespace std;
 int main()
 {
    char unit1;
    char unit2;
    double num;
    

    cout<<"Enter your first type of unit.\nA.km, B.m, C.cm, D.yard, E.feet, F.inch, G.mile:  ";
    cin>>unit1;
    unit1 = toupper(unit1);
    
    cout<<"Enter your second type of unit.\nA.km, B.m, C.cm, D.yard, E.feet, F.inch, G.mile:  ";
    cin>>unit2;
    unit2 = toupper(unit2);

    cout<<"Enter the number to convert from "<<unit1<<" unit to "<<unit2<<" unit:  ";
    cin>>num;
    if (unit1 == unit2) cout<<num<<" in "<<unit1<<" units is equal to "<<num<<" in "<<unit2<<" units."<<endl;
    else if (unit1 == 'A') {
        // from km to...
        if (unit2 == 'B') cout<<num<<" kilometers is equal to "<<num*1000<<" meters"<<endl;
        else if (unit2 == 'C') cout<<num<<" kilometers is equal to "<<num*100000<<" centimeters."<<endl;
        else if (unit2 == 'D') cout<<num<<" kilometers is equal to "<<num*1093.61<<" yards."<<endl;
        else if (unit2 == 'E') cout<<num<<" kilometers is equal to "<<num*3280.84<<" feet."<<endl;
        else if (unit2 == 'F') cout<<num<<" kilometers is equal to "<<num*3280.84*12<<" inches."<<endl;
        else if (unit2 == 'G') cout<<num<<" kilometers is equal to "<<num/1.609344<<" miles."<<endl;
        else cout<<"Invalid character selected for the second unit."<<endl;
    }
    else if (unit1 == 'B') {
        // from m to...
        if (unit2 == 'A') cout<<num<<" meters is equal to "<<num/1000<<" kilometers."<<endl;
        else if (unit2 == 'C') cout<<num<<" meters is equal to "<<num*100<<" centimeters."<<endl;
        else if (unit2 == 'D') cout<<num<<" meters is equal to "<<num*1.093613<<" yards"<<endl;
        else if (unit2 == 'E') cout<<num<<" meters is equal to "<<num*3.28084<<" feet."<<endl;
        else if (unit2 == 'F') cout<<num<<" meters is equal to "<<num*3.28084*12<<" inches."<<endl;
        else if (unit2 == 'G') cout<<num<<" meters is equal to "<<num*0.0006213712<<" miles."<<endl;
        else cout<<"Invalid character selected for the second unit."<<endl;
    }
    else if (unit1 == 'C') {
        // from cm to...
        if (unit2 == 'A') cout<<num<<" centimeters is equal to "<<num/100000<<" kilometers."<<endl;
        else if (unit2 == 'B') cout<<num<<" centimeters is equal to "<<num/100<<" meters."<<endl;
        else if (unit2 == 'D') cout<<num<<" centimeters is equal to "<<num*0.01093613<<"yards."<<endl;
        else if (unit2 == 'E') cout<<num<<" centimeters is equal to "<<num*0.01093613*3<<" feet."<<endl;
        else if (unit2 == 'F') cout<<num<<" centimeters is equal to "<<num*0.01093613*36<<" inches."<<endl;
        else if (unit2 == 'G') cout<<num<<" centimeters is equal to "<<num*0.000006213712<<" miles."<<endl;
        else cout<<"Invalid character selected for the second unit."<<endl;
    }
    else if (unit1 == 'D') {
        // from yard to...
        if (unit2 == 'A') cout<<num<<" yards is equal to "<<num*0.0009144<<" kilometers."<<endl;
        else if (unit2 == 'B') cout<<num<<" yards is equal to "<<num*0.9144<<" meters."<<endl;
        else if (unit2 == 'C') cout<<num<<" yards is equal to "<<num*91.44<<" centimeters."<<endl;
        else if (unit2 == 'E') cout<<num<<" yards is equal to "<<num*3<<" feet."<<endl;
        else if (unit2 == 'F') cout<<num<<" yards is equal to "<<num*36<<" inches."<<endl;
        else if (unit2 == 'G') cout<<num<<" yards is equal to "<<num*0.0005681818<<" miles."<<endl;
        else cout<<"Invalid character selected for the second unit."<<endl;
    }
    else if (unit1 == 'E') {
        // from feet to...
        if (unit2 == 'A') cout<<num<<" feet is equal to "<<num*0.0003048<<" kilometers."<<endl;
        else if (unit2 == 'B') cout<<num<<" feet is equal to "<<num*0.3048<<" meters."<<endl;
        else if (unit2 == 'C') cout<<num<<" feet is equal to "<<num*30.48<<" centimeters."<<endl;
        else if (unit2 == 'D') cout<<num<<" feet is equal to "<<num/3<<" yards."<<endl;
        else if (unit2 == 'F') cout<<num<<" feet is equal to "<<num*12<<" inches."<<endl;
        else if (unit2 == 'G') cout<<num<<" feet is equal to "<<num*0.0001893939<<" miles."<<endl;
        else cout<<"Invalid character selected for the second unit."<<endl;
    }
    else if (unit1 == 'F') {
        // from inches to...
        if (unit2 == 'A') cout<<num<<" inches is equal to "<<num*0.0000254<<" kilometers."<<endl;
        else if (unit2 == 'B') cout<<num<<" inches is equal to "<<num*0.0254<<" meters."<<endl;
        else if (unit2 == 'C') cout<<num<<" inches is equal to "<<num*2.54<<" centimeters."<<endl;
        else if (unit2 == 'D') cout<<num<<" inches is equal to "<<num*0.02777778<<" yards."<<endl;
        else if (unit2 == 'E') cout<<num<<" inches is equal to "<<num/12<<" feet."<<endl;
        else if (unit2 == 'G') cout<<num<<" inches is equal to "<<num*0.00001578283<<" miles."<<endl;
        else cout<<"Invalid character selected for the second unit."<<endl;
    }
    else if (unit1 == 'G') {
        // from miles to...
        if (unit2 == 'A') cout<<num<<" miles is equal to "<<num*1.609344<<" kilometers."<<endl;
        else if (unit2 == 'B') cout<<num<<" miles is equal to "<<num*1609.344<<" meters."<<endl;
        else if (unit2 == 'C') cout<<num<<" miles is equal to "<<num*160934.4<<" centimeters."<<endl;
        else if (unit2 == 'D') cout<<num<<" miles is equal to "<<num*1760<<" yards."<<endl;
        else if (unit2 == 'E') cout<<num<<" miles is equal to "<<num*5280<<" feet."<<endl;
        else if (unit2 == 'F') cout<<num<<" miles is equal to "<<num*63360<<" inches."<<endl;
        else cout<<"Invalid character selected for the second unit."<<endl;
    }
    else cout<<"Invalid character selected for the first unit."<<endl;
    return 0;

 }