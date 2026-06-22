//Write a program to Check whether a number is prime. 
#include<iostream>
using namespace std;
int main () {
    int num ;
    cout<< " Enter the value of number :"<< endl;
    cin >> num ;
    bool isprime = true ;
    for ( int i =2 ; i < num ; i++)
    {
        if (num%i==0)
        {
            isprime=false;
            break;
        }
        else 
        {
            isprime = true;
        }

    }
    if(isprime)
    {
        cout<<num << " is a prime number" << endl;
    }
    else 
    {
        cout<< num << " is not a prime number" << endl;
    }
    return 0;
}