// This program will get data from payroll.dat and calculate gross pay
#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

class Payroll {
    private: 
        double hourlypayrate;
        double hoursworked;
    public:
        // Default constructor
        Payroll() {
            hourlypayrate = 0;
            hoursworked = 0;
        }
        // Mutators (Setters)
        void setPayRate(double rate) {
            hourlypayrate = rate;
        }
        void setHoursWorked(double hours) {
            hoursworked = hours;
        }
        // Accessor (Gross pay calculation)
        double getGrossPay() {
            return hourlypayrate*hoursworked;
        }
};

int main() {
    const int NUM_EMPLOYEES = 7;
    Payroll employees[NUM_EMPLOYEES];

    ifstream inFile("payroll.dat"); //open file
    double hours, rate;

    for(int i=0; i<NUM_EMPLOYEES; i++) { //store hours worked, pay rate
        inFile >> hours >> rate;
        employees[i].setHoursWorked(hours);
        employees[i].setPayRate(rate);
    }

    inFile.close();

    cout << left << setw(10) << "Employee" << setw(12) << "Gross Pay" << endl;
    cout << "========  =========\n";

    cout << fixed << showpoint << setprecision(2);
    for (int i = 0; i < NUM_EMPLOYEES ; i++) {
        cout << right << setw(4) << (i+1) << ":" << setw(7) << "$" << setw(7) << employees[i].getGrossPay() << endl;
    }
}