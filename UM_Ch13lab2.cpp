// This program will decrypt text
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream inFile("encrypted_text.txt");
    ofstream outFile("decrypted_text.txt");

    if(!inFile) {
        cout<<"Error! Could not open encrypted_text.txt file.";
    }
    if(!outFile) {
        cout<<"Error! Could not open decrypted_text.txt file.";
    }
    char ch;
    while(inFile.get(ch)) {
        char decrypt = ch - 10; // minus by 10 to ASCII code
        outFile.put(decrypt);
        if(outFile.fail()) {
            cout<<"Error! Could not write to decrypted_text.txt file";
        }
    }
    cout <<"Decryption Completed. Check out the file to see.";
    inFile.close();
    outFile.close();
}