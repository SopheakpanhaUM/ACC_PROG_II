#include <iostream>
using namespace std;

int main() {
    int star_player_height = 75, feet, inches;//initialize variables
    feet = 75/12;//calculate feet
    inches = 75%12;//calculate inches
    cout << "A " <<star_player_height<< " inch tall basketball player is " 
         <<feet<< " feet "<<inches<<" inches tall."<<endl;//result
    return 0;
}