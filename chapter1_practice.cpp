#include <iostream>
using namespace std;
 
int main() {
    double num, cost, total;
    cout <<"Enter number of candy bars sold: ";
    cin >>num;
    cout <<"Enter the amount for each bar cost: ";
    cin >> cost;
    total = num*cost;
    cout <<"the total amount earned: "<<total<<endl;
    return 0;
}