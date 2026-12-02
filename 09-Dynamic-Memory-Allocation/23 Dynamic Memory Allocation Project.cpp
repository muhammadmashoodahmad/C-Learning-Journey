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

    int sum = 0;
    int largest = arr[0];

    for (int i = 0; i < size; i++)
    {
        sum += arr[i];

        if (arr[i] > largest)
        {
            largest = arr[i];
        }
    }

    cout << "\nArray Elements: ";

    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }

    cout << "\nSum: " << sum << endl;
    cout << "Average: " << (float)sum / size << endl;
    cout << "Largest Number: " << largest << endl;

    delete[] arr;
    arr = nullptr;

    cout << "Memory Released Successfully." << endl;

    return 0;
}
}
