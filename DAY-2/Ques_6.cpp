// Write a program to Reverse a number. 
#include<iostream>
using namespace std; 
int main (){
    int num , reverse =0;
    cout<< "Enter thevalue of num : "<< endl;
    cin >>  num ; 
    while (num !=0){
        int digit = num %10 ;
        reverse = reverse*10 +digit ;
        num = num/10;
    }
    cout<< " Reverse of a number is :" << reverse << endl;
}