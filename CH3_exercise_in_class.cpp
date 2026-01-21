#include <iostream>
using namespace std;

int main() {
    const int MULTIPLIER = 12;
    double rent, utilities, phone, internet;
    double monthly_cost, yearly_cost;

    cout<<"Enter rent amount: $ ";
    cin>>rent;

    cout<<"Enter utilities: $ ";
    cin>>utilities;

    cout<<"Enter phone: $ ";
    cin>>phone;

    cout<<"Enter internet amount: $ ";
    cin>>internet;

    monthly_cost = rent+utilities+phone+internet;
    yearly_cost = monthly_cost * MULTIPLIER;

    cout<<"Monthly cost is $ "<<monthly_cost<<endl;
    cout<<"Yearly cost is $ "<<yearly_cost<<endl;
    return 0;
}
