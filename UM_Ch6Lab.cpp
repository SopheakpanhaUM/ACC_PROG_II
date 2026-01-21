// This program will determine which of a company's four divisions has the highest sales
// (Northeast, Southeast, Northwest, Southwest)

#include <iostream>
#include <iomanip>
using namespace std;

int getSales(const string& divisionName);

double findHighest(double,double,double,double);

int main() {

    double northeast = getSales("Northeast");
    double southeast = getSales("Southeast");
    double northwest = getSales("Northwest");
    double southwest = getSales("Southwest");

    findHighest(northeast, southeast, northwest, southwest);

    return 0;
}

int getSales(const string& divisionName){
    int sales;
    cout<<"Enter the quarterly sales for "<<divisionName<<" division: ";
    while(true){
        if(cin>>sales && sales>0) {
            return sales;
        }
        cin.clear();
        cout<<"Sales figures cannot be negative. Please re-enter.\n";
        cout<<"Enter the quarterly sales for "<<divisionName<<" division: ";
    }
}

double findHighest(double ne, double se, double nw, double sw){
    double topSales = ne;
    string topDivision = "Northeast";

    if (se > topSales) { topSales = se; topDivision= "Southeast";}
    if (nw > topSales) { topSales = nw; topDivision= "Northwest";}
    if (sw > topSales) { topSales = sw; topDivision= "Southwest";}

    cout<<fixed<<setprecision(2);
    cout<<"\nThe "<<topDivision<<" division had the highest sales this quarter.\nTheir sales were $"<<topSales;
}

