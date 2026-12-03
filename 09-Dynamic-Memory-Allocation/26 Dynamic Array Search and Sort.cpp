#include <iostream>
using namespace std;

int main()
{
    int size;

    cout << "Enter Array Size: ";
    cin >> size;

    if (size <= 0)
    {
        cout << "Invalid Array Size!" << endl;
        return 1;
    }

    int* arr = new int[size];

    cout << "Enter " << size << " Numbers:" << endl;

    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    int searchValue;
    bool found = false;

    cout << "\nEnter Number to Search: ";
    cin >> searchValue;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] == searchValue)
        {
            cout << "Number Found at Position: " << i + 1 << endl;
            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "Number Not Found!" << endl;
    }

    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    cout << "\nSorted Array: ";

    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }

    delete[] arr;
    arr = nullptr;

    return 0;
}
