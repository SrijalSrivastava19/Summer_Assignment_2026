//Write a program to Print character pyramid.
#include<iostream>
using namespace std;
int main (){
    int n;
    cout<< " Enter the value of n : "<< endl;
    cin >> n ;
    
    for (int i=0; i<n ; i++ )
    {
        
        //space : n-i-1
        for (int j =0; j< n-i-1 ; j++)
        {
            cout << " " ;
            
        }
        char ch='A';
        // num1 : i+1
        
        for (int j=1 ; j<= i+1 ; j++)
        {
            
            cout << ch ;
            ch++;
        }

        // num 2
        ch -=2;
        for ( int j =i ; j >0 ; j--)
        {
            
            cout << ch ;
            ch--;
            
        }
        cout << endl;

    }
    return 0;

}