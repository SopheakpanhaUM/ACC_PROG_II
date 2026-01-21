#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

void upper(char str[]) {
    for (int i=0; i < strlen(str); i++ ) {
        str[i] = toupper(str[i]);
    }
}

void lower(char str[]) {
    for (int i=0; i < strlen(str); i++ ) {
        str[i] = tolower(str[i]);
    }
}

void flip(char str[]) {
    for (int i=0; i < strlen(str); i++ ) {
        if (isupper(str[i])){
            str[i] = tolower(str[i]);
        }
        else if (islower(str[i])) {
            str[i] = toupper(str[i]);
        }
    }
}

int main() {
    char input[100];
    cout<<"Enter one string: ";
    cin.getline(input,100);

    char upperStr[100], lowerStr[100], flipStr[100];
    strcpy(upperStr, input);
    strcpy(lowerStr, input);
    strcpy(flipStr, input);

    upper(upperStr);
    lower(lowerStr);
    flip(flipStr);

    cout<<"Original: "<<input<<endl;
    cout<<"Upper String: "<<upperStr<<endl;
    cout<<"Lower String: "<<lowerStr<<endl;
    cout<<"Flip String: "<<flipStr<<endl;
}