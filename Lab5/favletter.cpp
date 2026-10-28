#include <iostream>
using namespace std;

int main() {
    char favLetter;
    int row, col;

    do {
        cout << "Enter your favourite letter: ";
        cin >> favLetter;

        cout << "Enter the row number (0 to exit): ";
        cin >> row;

        if (row == 0) {
            cout << "Program terminated\n";
            break;
        }

        // Loop to make sure column is greater than or equal to row
        do {
            cout << "Enter the column number (column >= row): ";
            cin >> col;

            // If invalid
        } while (col < row);

        // Nested loops to print the decreasing pattern
        for (int i = row; i >= 1; i--) {
            for (int j = 1; j <= col; j++) {
                cout << favLetter;
            }
            cout << endl;
            col--; // Decrement column each row 
        }
        cout << endl;

    } while (row != 0);

    return 0;
}