//Write a program to Print reverse pyramid. 
#include <iostream>
using namespace std;

int main() {
    int rows ;
    cout<< " Enter the value of rows "<< endl ;
    cin >> rows ;

    for (int i = rows; i >= 1; i--) {

        // Print leading spaces
        for (int j = 0; j < rows - i; j++) {
            cout << " ";
        }

        // Print stars
        for (int j = 1; j <= (2 * i - 1); j++) {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}