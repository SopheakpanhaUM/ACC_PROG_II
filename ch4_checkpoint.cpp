#include <iostream>
using namespace std;

int main() {
    int books_purchased, points_earned;
    cout<<"Enter number of books are purchased: ";
    cin>>books_purchased;
    if(books_purchased>=0){
        if(books_purchased==0)
            points_earned=0;
        else if (books_purchased==1)
            points_earned=5;
        else if (books_purchased==2)
            points_earned=15;
        else if (books_purchased==3)
            points_earned=30;
        else if (books_purchased>=4)
            points_earned=60;
        cout<<"The amount of points earned is "<<points_earned<<endl;
    }
    else
        cout<<"Enter a positive number of books purchase.";
}