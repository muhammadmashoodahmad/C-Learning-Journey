#include <iostream>
#include <vector>
#include <utility>
using namespace std;

int main()
{
    vector<int> first = {10, 20, 30, 40};

    cout << "First Vector: ";

    for (int num : first)
    {
        cout << num << " ";
    }

    vector<int> second = move(first);

    cout << "\nSecond Vector: ";

    for (int num : second)
    {
        cout << num << " ";
    }

    cout << "\nFirst Vector Size: " << first.size() << endl;
    cout << "Second Vector Size: " << second.size() << endl;

    return 0;
}
