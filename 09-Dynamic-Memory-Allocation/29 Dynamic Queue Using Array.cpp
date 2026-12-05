#include <iostream>
using namespace std;

int main()
{
    int size;

    cout << "Enter Queue Size: ";
    cin >> size;

    if (size <= 0)
    {
        cout << "Invalid Queue Size!" << endl;
        return 1;
    }

    int* queue = new int[size];

    int front = 0;
    int rear = -1;
    int count = 0;
    int choice;
    int value;

    do
    {
        cout << "\n1. Enqueue";
        cout << "\n2. Dequeue";
        cout << "\n3. Display";
        cout << "\n4. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        if (choice == 1)
        {
            if (count == size)
            {
                cout << "Queue Overflow!" << endl;
            }
            else
            {
                cout << "Enter Value: ";
                cin >> value;

                rear = (rear + 1) % size;
                queue[rear] = value;
                count++;

                cout << "Value Inserted Successfully." << endl;
            }
        }
        else if (choice == 2)
        {
            if (count == 0)
            {
                cout << "Queue Underflow!" << endl;
            }
            else
            {
                cout << "Removed Value: " << queue[front] << endl;

                front = (front + 1) % size;
                count--;
            }
        }
        else if (choice == 3)
        {
            if (count == 0)
            {
                cout << "Queue is Empty!" << endl;
            }
            else
            {
                cout << "Queue Elements: ";

                for (int i = 0; i < count; i++)
                {
                    cout << queue[(front + i) % size] << " ";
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

    delete[] queue;
    queue = nullptr;

    return 0;
}
