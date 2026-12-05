#include <iostream>
using namespace std;

int main()
{
    int size;

    cout << "Enter Stack Size: ";
    cin >> size;

    if (size <= 0)
    {
        cout << "Invalid Stack Size!" << endl;
        return 1;
    }

    int* stack = new int[size];
    int top = -1;
    int choice;
    int value;

    do
    {
        cout << "\n1. Push";
        cout << "\n2. Pop";
        cout << "\n3. Display";
        cout << "\n4. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        if (choice == 1)
        {
            if (top == size - 1)
            {
                cout << "Stack Overflow!" << endl;
            }
            else
            {
                cout << "Enter Value: ";
                cin >> value;

                stack[++top] = value;
                cout << "Value Pushed Successfully." << endl;
            }
        }
        else if (choice == 2)
        {
            if (top == -1)
            {
                cout << "Stack Underflow!" << endl;
            }
            else
            {
                cout << "Popped Value: " << stack[top--] << endl;
            }
        }
        else if (choice == 3)
        {
            if (top == -1)
            {
                cout << "Stack is Empty!" << endl;
            }
            else
            {
                cout << "Stack Elements: ";

                for (int i = top; i >= 0; i--)
                {
                    cout << stack[i] << " ";
                }

                cout << endl;
            }
        }
        else if (choice == 4)
        {
            cout << "Program Exited." << endl;
        }
        else
        {
            cout << "Invalid Choice!" << endl;
        }

    } while (choice != 4);

    delete[] stack;
    stack = nullptr;

    return 0;
}
