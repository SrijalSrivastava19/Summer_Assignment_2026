//Write a program to Find sum of digits of a number. 
#include<iostream>
using namespace std;
int main (){
    int num , sum =0  , count ;
    cout << " Enter the value of num : " << endl;
    cin >> num ;
    while ( num!=0 )
    {
        sum = sum + num % 10 ;
        num = num /10 ;
    }
    cout << " The sum of digits are " << sum  << endl;
    return 0;
}