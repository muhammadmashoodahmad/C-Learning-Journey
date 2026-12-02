#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    int* ptr1 = new int(100);

    int* ptr2 = (int*)malloc(sizeof(int));

    if (ptr2 == nullptr)
    {
        delete ptr1;
        cout << "Memory Allocation Failed!" << endl;
        return 1;
    }

    *ptr2 = 200;

    cout << "Value Using new: " << *ptr1 << endl;
    cout << "Value Using malloc: " << *ptr2 << endl;

    delete ptr1;
    free(ptr2);

    cout << "Both Memory Blocks Released." << endl;

    return 0;
}
