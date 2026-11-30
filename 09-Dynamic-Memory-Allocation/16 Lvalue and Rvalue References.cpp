#include <iostream>
using namespace std;

int main()
{
    int number = 100;

    int& lref = number;
    int&& rref = 200;

    cout << "Original Value: " << number << endl;
    cout << "Lvalue Reference: " << lref << endl;
    cout << "Rvalue Reference: " << rref << endl;

    lref = 150;
    rref = 250;

    cout << "\nAfter Updating:" << endl;
    cout << "Original Value: " << number << endl;
    cout << "Lvalue Reference: " << lref << endl;
    cout << "Rvalue Reference: " << rref << endl;

    return 0;
}
