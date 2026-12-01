#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    int total = 5;

    int* numbers = (int*)malloc(total * sizeof(int));

    if (numbers == nullptr)
    {
        cout << "Memory Allocation Failed!" << endl;
        return 1;
    }

    for (int i = 0; i < total; i++)
    {
        numbers[i] = (i + 1) * 10;
    }

    cout << "Array Elements:" << endl;

    for (int i = 0; i < total; i++)
    {
        cout << numbers[i] << " ";
    }

    free(numbers);
    numbers = nullptr;

    cout << "\n\nMemory Released Successfully." << endl;

    return 0;
}
