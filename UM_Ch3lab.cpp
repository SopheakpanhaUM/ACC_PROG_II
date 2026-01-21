#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    double property_value, tax, assessed_value, property_tax; //initialize variables

    cout<<"Enter the actual property_value value: $ ";//ask property_value value
    cin>>property_value;//store inputs

    cout<<"Enter the amount of tax per $100 assessed_value value: $ ";//ask tax per $100
    cin>>tax;//store inputs

    assessed_value = property_value*0.6;//assessed_value is 60%
    property_tax = assessed_value*tax/100;//calculate property_value tax

    cout<<fixed<<setprecision(2);//set two decimal places
    cout<<endl;

    cout<<left<<setw(15)<<"Property value:"//15 char width
        <<" $ "<<right<<setw(10)<<property_value<<endl;//10 char width
    cout<<left<<setw(15)<<"Assessed value:"
        <<" $ "<<right<<setw(10)<<assessed_value<<endl;
    cout<<left<<setw(15)<<"Property tax:"
        <<" $ "<<right<<setw(10)<<property_tax<<endl;

    return 0;//terminate

}