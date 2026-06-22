// Write a program to Print character triangle.
#include<iostream>
using namespace std;
int main () {
    int num ;
    cout << " Enter the value of number : "<< endl;
    cin >> num;
    
    for (int i = 1 ; i <=num ; i++)
    {
        char ch = 'A';
        for ( int j =1 ; j<= i ; j++)
        {
            
            cout << ch;
            ch = ch+1 ;
        }
        cout << endl;

    }
    return 0;
}
