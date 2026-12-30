
#include <iostream>
using namespace std;

int main()
{
    int A[4][4], B[4][4], C[4][4];
    int choice;

    // Input first matrix
    cout << "Enter elements of first 4x4 matrix:\n";
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cin >> A[i][j];
        }
    }

    // Input second matrix
    cout << "Enter elements of second 4x4 matrix:\n";
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cin >> B[i][j];
        }
    }

    // Menu
    cout << "\n1. Addition";
    cout << "\n2. Subtraction";
    cout << "\n3. Multiplication";
    cout << "\n4. Division";
    cout << "\nEnter your choice: ";
    cin >> choice;

    // Perform operation
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            switch (choice)
            {
                case 1:
                    C[i][j] = A[i][j] + B[i][j];
                    break;

                case 2:
                    C[i][j] = A[i][j] - B[i][j];
                    break;

                case 3:
                    C[i][j] = A[i][j] * B[i][j];
                    break;

                case 4:
                    if (B[i][j] != 0)
                        C[i][j] = A[i][j] / B[i][j];
                    else
                    {
                        cout << "Division by zero is not possible!";
                        return 0;
                    }
                    break;

                default:
                    cout << "Invalid choice!";
                    return 0;
            }
        }
    }

    // Display result
    cout << "\nResultant Matrix:\n";

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cout << C[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
