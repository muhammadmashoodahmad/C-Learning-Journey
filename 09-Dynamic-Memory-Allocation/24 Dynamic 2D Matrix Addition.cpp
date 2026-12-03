#include <iostream>
using namespace std;

int main()
{
    int rows, columns;

    cout << "Enter Rows: ";
    cin >> rows;

    cout << "Enter Columns: ";
    cin >> columns;

    if (rows <= 0 || columns <= 0)
    {
        cout << "Invalid Matrix Size!" << endl;
        return 1;
    }

    int** matrix1 = new int*[rows];
    int** matrix2 = new int*[rows];
    int** result = new int*[rows];

    for (int i = 0; i < rows; i++)
    {
        matrix1[i] = new int[columns];
        matrix2[i] = new int[columns];
        result[i] = new int[columns];
    }

    cout << "\nEnter First Matrix:" << endl;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            cin >> matrix1[i][j];
        }
    }

    cout << "\nEnter Second Matrix:" << endl;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            cin >> matrix2[i][j];
        }
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            result[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }

    cout << "\nResult Matrix:" << endl;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }

    for (int i = 0; i < rows; i++)
    {
        delete[] matrix1[i];
        delete[] matrix2[i];
        delete[] result[i];
    }

    delete[] matrix1;
    delete[] matrix2;
    delete[] result;

    return 0;
}
