//This program will ask a user to enter today's stores for each of three stores
//The program will produce a bar graph displaying each store's store
// each * represent $100
#include <iostream>
#include <math.h> // for round
#include <iomanip> // for setw
using namespace std;

int main() {
    int store1,store2,store3; //initialize store sales
    double star1,star2,star3; //initialize total amount of stars for each stores

    cout<<"Enter today's sales for store 1: ";
    cin>>store1; //store sales for store1
    while(store1<0){ // check if store1 sales is positive
        cout<<"Please enter a positive number for store 1: ";
        cin>>store1;
    }

    cout<<"Enter today's sales for store 2: ";
    cin>>store2; //store sales for store2
    while(store2<0){ // check if store2 sales is positive
        cout<<"Please enter a positive number for store 2: ";
        cin>>store2;
    }

    cout<<"Enter today's sales for store 3: ";
    cin>>store3; //store sales for store3
    while(store3<0){ // check if store3 sales is positive
        cout<<"Please enter a positive number for store 3: ";
        cin>>store1;
    }

    cout<<endl;
    cout<<setw(18)<<"DAILY SALES"<<endl;
    cout<<setw(20)<<"(each * = $100)\n";
    cout<<endl;

    star1 = round(store1/100.0); // rounding amount of stars
    cout<<"Store 1: ";
    for (int i = 0; i<star1; i++) { // printing total amount of stars until i is no longer smaller than star
        cout<<"*";
    }
    cout<<endl;

    star2 = round(store2/100.0); // rounding amount of stars
    cout<<"Store 2: ";
    for (int i = 0; i<star2; i++) { // printing total amount of stars until i is no longer smaller than star
        cout<<"*";
    }
    cout<<endl;

    star3 = round(store3/100.0); // rounding amount of stars
    cout<<"Store 3: ";
    for (int i = 0; i<star3; i++) { // printing total amount of stars until i is no longer smaller than star
        cout<<"*";
    }
    cout<<endl;

    return 0; //terminate
}