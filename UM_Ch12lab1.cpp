#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string input;
    cout<<"Enter the sentence (Camel Case): ";
    cin>>input;

    string result = "";
    result += toupper(input[0]);

    for (int i=1; i < input.length(); i++) {
        if (isupper(input[i])) {
            result += " ";
            result += tolower(input[i]);
        }
        else {
            result += input[i];
        }
    }
    cout<<" Converted Sentence: "<< result;
}