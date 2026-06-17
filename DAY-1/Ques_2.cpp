// Write a program to Print multiplication table of a given number.
#include<iostream>
using namespace std;
int main ()
{
    int num;
    cout<< " Enter the value of number : "<< endl ;
    cin >> num;
    for (int i=0 ; i<=10 ; i++)
    {
        cout << num << "*" << i << "=" << num*i  << endl; 
    }
    return 0;

}