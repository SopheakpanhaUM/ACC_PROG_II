#include <iostream>
using namespace std;

int main() {
    double cost_to_produce = 8.00, profit_percent= 0.35, sale_price;//initialize cost, profit, sale_price

    sale_price = cost_to_produce* (1+profit_percent);//calculate

    cout << "To have a 35% profit, the flash drive should sell for $" 
         << sale_price << endl;//result !!!
    return 0;
}

