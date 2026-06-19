// Write a program to Find product of digits. 
#include<iostream>
using namespace std;
int main () {
    int num , product =1;
    cout<< " Enter the value of num :"<< endl;
    cin >> num ;
    while (num!=0)
    {
        product = product *( num%10);
        num = num/10;
    }
    cout << " The prodct of the digits are : " << product << endl;
    return 0 ; 

}