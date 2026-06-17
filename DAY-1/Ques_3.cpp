// Write a program to Find factorial of a number.
#include<iostream>
using namespace std;
int main (){
    int num , Factorial ;
    cout<< " Enter the value of number : "<< endl;
    cin >> num;
    Factorial =1 ;
    for( int i = 1; i <=num ; i++)
    {
        Factorial = Factorial*i;
    }
    cout << " The factorial of numbers is "<< Factorial << endl;
    return 0;
}