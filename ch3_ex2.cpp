#include <iostream>
using namespace std;

int main() {
    const double WIDGET_WT= 9.2;

    double empty_pallet_weight, total_pallet_weight, weight_of_widget;
    int number_of_widgets;

    cout<<"Enter Empty Pallet Weight: ";
    cin>>empty_pallet_weight;

    cout<<"Enter Total Pallet Weight: ";
    cin>>total_pallet_weight;

    weight_of_widget = total_pallet_weight-empty_pallet_weight;
    number_of_widgets = weight_of_widget/WIDGET_WT;

    cout<<"The number of widgets is "<<number_of_widgets;
     
    return 0;
}