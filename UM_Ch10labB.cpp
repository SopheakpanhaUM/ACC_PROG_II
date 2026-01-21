// This program will gather statistical data about number of movies watched and find the average number of movies watched
#include <iostream>
#include <algorithm>
#include <iomanip>
using namespace std;

void getData(int* arr, int size) {
    for(int i=0; i<size; i++){
        int movies;
        do { // ask for number of movies until user enter a negative number
        cout<<"Enter the number of movies watched: ";
        cin>>movies;
        if (movies <0){
            cout << "Number of movies must be a positive number.\n";
        }
        } while(movies < 0);
        *(arr+i) = movies; // pointer notation
    }
}

void sortData(int* arr, int size) { // sort data
    sort(arr, arr+size);
}

void display(int* arr, int size) { // display number of movies watched
    cout<< "Number of Movies Watched\n";
    cout<< "------------------------\n";
    for(int i=0; i<size; i++) {
        cout<<*(arr+i)<<endl;
    }
}

double average(int* arr, int size) { // find average
    cout<< "---------\n";
    double sum = 0;
    for(int i=0; i<size; i++) {
        sum += *(arr+i);
    }
    return sum/size;

}

int main() {
    int number_of_students;
    do {
        cout << "How many students were surveyed? ";
        cin>> number_of_students;
        if (number_of_students <=0) { // validation
            cout << "Number of students must a positive integer.\n";
        }
    } while (number_of_students<=0);
    int* movies = new int[number_of_students];
    
    // call the functions
    getData(movies, number_of_students);
    sortData(movies, number_of_students);
    display(movies, number_of_students);
    cout<<fixed<<setprecision(1);
    cout<<"Average "<<average(movies, number_of_students);

    delete[] movies; // Free dynamically allocated memory

    return 0;
}
