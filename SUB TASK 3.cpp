#include <iostream>
using namespace std;

int main()
{
    int choice;

    // Menu
    cout << "Conversion Menu" << endl;
    cout << "1. Decimal to Binary" << endl;
    cout << "2. Binary to Decimal" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    // Decimal to Binary
    if (choice == 1)
    {
        int decimal;
        int binary[100];
        int i = 0;

        cout << "Enter a decimal number: ";
        cin >> decimal;

        while (decimal > 0)
        {
            binary[i] = decimal % 2;
            decimal = decimal / 2;
            i++;
        }

        cout << "Binary representation: ";

        for (int j = i - 1; j >= 0; j--)
        {
            cout << binary[j];
        }

        cout << endl;
    }

    // Binary to Decimal
    else if (choice == 2)
    {
        int binary;
        int decimal = 0;
        int base = 1;
        int rem;

        cout << "Enter a binary number: ";
        cin >> binary;

        while (binary > 0)
        {
            rem = binary % 10;
            decimal = decimal + rem * base;
            binary = binary / 10;
            base = base * 2;
        }

        cout << "Decimal representation: " << decimal << endl;
    }

    // Invalid choice
    else
    {
        cout << "Invalid choice" << endl;
    }

    return 0;
}
