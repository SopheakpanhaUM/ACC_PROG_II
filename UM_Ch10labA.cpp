// this program will sort an array and find median in an odd and an even array
#include <iostream>
#include <algorithm>
using namespace std;

double median(int *arr, int size) {
    if(size % 2 == 1) {
       return *(arr + size/2); // odd size: find the mid element
    }
    else {
        int mid1 = *(arr + size/2); // even size: two mid elements add up and divide by 2
        int mid2 = *(arr + (size/2)-1);
        return (mid1+mid2)/2.0;
    }
}

void printArray(int *arr, int size) {
    for(int i=0; i<size; i++) { 
        cout<< *(arr+i) << " "; // print each element in an array
    }
    cout<<endl;
}

int main() {
    
    int evenSize = 10;
    int oddSize = 9;
    int evenArr[evenSize] = {17, 32, 45, 68, 99, 101, 67, 89, 22, 27};
    int oddArr[oddSize] = {17, 32, 45, 68, 99, 101, 67, 89, 22};

    sort(evenArr, evenArr+evenSize); // sort array
    sort(oddArr, oddArr+oddSize);

    cout<<"Median of the odd array: \n\n";
    printArray(oddArr, oddSize);
    cout<<"\nis "<<median(oddArr, oddSize)<<"\n"<<endl;
    cout<<"Median of the even array: \n\n";
    printArray(evenArr, evenSize);
    cout<<"\nis "<<median(evenArr,evenSize)<<"\n"<<endl;

}