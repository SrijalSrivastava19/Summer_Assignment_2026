#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter the size of square: ";
    cin >> n;

    for (int row = 1; row <= n; row++)
    {
        for (int col = 1; col <= n; col++)
        {
            // Print * on the border
            if (row == 1 || row == n || col == 1 || col == n)
            {
                cout << "*";
            }
            else
            {
                cout << " ";
            }
        }

        cout << endl;
    }

    return 0;
}