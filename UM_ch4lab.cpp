// the program will allow user to select air, water, or steel
// and then has the user enter the number of feet a sound wave will travel
// and the program will calculate how fast it will take to go through it

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int air = 1100, water = 4900, steel = 16400; //initialize speed of sound in air, water, steel
    double  total_time, number_of_feet; //initialize total time and number of feet
    int user_input; // intialize user input 
    cout<<"This program will tell you how long it takes a sound wave\n";
    cout<<"to travel a specific distance through a particular medium.\n\n";
    cout<<"Select a substance for the sound to travel through:\n";
    cout<<setw(13)<<"1. Air"<<endl;
    cout<<setw(15)<<"2. Water"<<endl;
    cout<<setw(15)<<"3. Steel"<<endl;
    cin>>user_input;
    if (user_input>0 && user_input<=3) { //input validation
        if(user_input==1) {
            cout<<"Enter the number of feet the sound wave will travel: "; 
            cin>>number_of_feet; //store input
            total_time = number_of_feet/air; // calculate
            cout<<"The sound wave will travel "<<
                fixed<<setprecision(0)<<number_of_feet<<" through air in "<<fixed<<setprecision(4)<<total_time<<" seconds."<<endl;//result
        }
        else if(user_input==2) {
            cout<<"Enter the number of feet the sound wave will travel: ";
            cin>>number_of_feet; //store input
            total_time = number_of_feet/water; //calculate
            cout<<"The sound wave will travel "<<
                fixed<<setprecision(0)<<number_of_feet<<" through water in "<<fixed<<setprecision(4)<<total_time<<" seconds."<<endl;//result
        }
        else if(user_input==3) {
            cout<<"Enter the number of feet the sound wave will travel: ";
            cin>>number_of_feet; //store input
            total_time = number_of_feet/steel; //calculate
            cout<<"The sound wave will travel "<<
                fixed<<setprecision(0)<<number_of_feet<<" through steel in "<<fixed<<setprecision(4)<<total_time<<" seconds."<<endl;//result
        }
    }
    else
        cout<<"Your input is invalid."; //invalid
    
    return 0;

}