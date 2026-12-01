#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    int* numbers = (int*)calloc(3, sizeof(int));

    if (numbers == nullptr)
    {
        cout << "Memory Allocation Failed!" << endl;
        return 1;
    }

    numbers[0] = 10;
    numbers[1] = 20;
    numbers[2] = 30;

    cout << "Original Array:" << endl;

    for (int i = 0; i < 3; i++)
    {
        cout << numbers[i] << " ";
    }

    int* temp = (int*)realloc(numbers, 5 * sizeof(int));

    if (temp == nullptr)
    {
        free(numbers);
        cout << "\nMemory Reallocation Failed!" << endl;
        return 1;
    }

    numbers = temp;

    numbers[3] = 40;
    numbers[4] = 50;

    cout << "\n\nResized Array:" << endl;

    for (int i = 0; i < 5; i++)
    {
        cout << numbers[i] << " ";
    }

    free(numbers);

    return 0;
}
