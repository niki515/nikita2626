
#include <iostream>
using namespace std;

int main()
{
    int arr[5];
    int i = 0;

    // Input array elements
    cout << "Enter 5 array elements:\n";

    while (i < 5)
    {
        cin >> arr[i];
        i++;
    }

    // Display array elements
    cout << "Array elements are:\n";

    i = 0;

    while (i < 5)
    {
        cout << arr[i] << " ";
        i++;
    }

    return 0;
}
