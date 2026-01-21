// This program will: 
// - store snow data
// - sort snow data
// - display sorted snow data
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct SnowfallData { //structure
    string date;
    float inches;
};

void inputSnowfallData(SnowfallData data[], int n) { //input snowfall data
    for (int i=0; i<n; i++) {
        cout<<"Enter date (MM/DD): ";
        cin>>data[i].date;
        cout<<"Enter snowfall inches: ";
        cin>>data[i].inches;
        while (data[i].inches <= 0.0) { //validation
            cout << "Invalid input. Snowfall must be positive: ";
            cin >> data[i].inches;
        }
    }
}

void sortSnowfallData(SnowfallData data[], int n) { //sort snowfall data
    for (int i=0;i<n-1;i++){
        int minIndex = i;
        for(int j=i+1;j<n;j++){
            if(data[minIndex].date>data[j].date){
                minIndex = j;
            }
        }
        // swap
        SnowfallData temp = data[i];
        data[i] = data[minIndex];
        data[minIndex] = temp;
    }
}

void displaySortedData(SnowfallData data[], int n) { // display sorted data
    cout<<"\nSorted Snowfall Data at the Taos Ski Area\n";
    cout<<"-----------------------------------------\n";
    cout<<fixed<<setprecision(1);
    for(int i=0;i<n;i++){
        cout<<data[i].date<<": "<<data[i].inches<<" inches"<<endl;
    }
}

int main () {
    int n;
    cout << "Enter the number of snowfall data entries: ";
    cin >> n;
    while (n <= 0 || n > 100) { // validation
    cout << "Invalid number. Please enter a value between 1 and 100: ";
    cin >> n;
    }
    // call the function
    SnowfallData snow[n];
    inputSnowfallData(snow, n);
    sortSnowfallData (snow, n);
    displaySortedData(snow, n);
}

