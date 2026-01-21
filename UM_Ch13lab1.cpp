// This program will encrypt text
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream inFile("original_text.txt");
    ofstream outFile("rypted_text.txtencrypted_text.txt");

    if(!inFile){
        cout<<"Error! Could not open original_text.txt file.";
    }
    if(!outFile){
        cout<<"Error! Could not open encrypted_text.txt file.";
    }
    char ch;
    while(inFile.get(ch)){
        char encrypted = ch + 10; // add by 10 to ASCII code
        outFile.put(encrypted);
        if (outFile.fail()) {
            cout <<"Error! Could not write to encrypted_text.txt file";
        }
    }
    cout << "Encryption Completed. Check out the file to see.";
    inFile.close();
    outFile.close();
}
