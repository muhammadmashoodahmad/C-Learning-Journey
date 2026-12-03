#include <iostream>
using namespace std;

int main()
{
    int rows1, columns1, rows2, columns2;

    cout << "Enter Rows of First Matrix: ";
    cin >> rows1;

    cout << "Enter Columns of First Matrix: ";
    cin >> columns1;

    cout << "Enter Rows of Second Matrix: ";
    cin >> rows2;

    cout << "Enter Columns of Second Matrix: ";
    cin >> columns2;

    if (rows1 <= 0 || columns1 <= 0 ||
        rows2 <= 0 || columns2 <= 0 ||
        columns1 != rows2)
    {
        cout << "Invalid Matrix Dimensions!" << endl;
        return 1;
    }

    int** matrix1 = new int*[rows1];
    int** matrix2 = new int*[rows2];
    int** result = new int*[rows1];

    for (int i = 0; i < rows1; i++)
    {
        matrix1[i] = new int[columns1];
        result[i] = new int[columns2];
    }

    for (int i = 0; i < rows2; i++)
    {
        matrix2[i] = new int[columns2];
    }

    cout << "\nEnter First Matrix:" << endl;

    for (int i = 0; i < rows1; i++)
    {
        for (int j = 0; j < columns1; j++)
        {
            cin >> matrix1[i][j];
        }
    }

    cout << "\nEnter Second Matrix:" << endl;

    for (int i = 0; i < rows2; i++)
    {
        for (int j = 0; j < columns2; j++)
        {
            cin >> matrix2[i][j];
        }
    }

    for (int i = 0; i < rows1; i++)
    {
        for (int j = 0; j < columns2; j++)
        {
            result[i][j] = 0;

            for (int k = 0; k < columns1; k++)
            {
                result[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    }

    cout << "\nResult Matrix:" << endl;

    for (int i = 0; i < rows1; i++)
    {
        for (int j = 0; j < columns2; j++)
        {
            cout << result[i][j] << " ";
        }

        cout << endl;
    }

    for (int i = 0; i < rows1; i++)
    {
        delete[] matrix1[i];
        delete[] result[i];
    }

    for (int i = 0; i < rows2; i++)
    {
        delete[] matrix2[i];
    }

    delete[] matrix1;
    delete[] matrix2;
    delete[] result;

    return 0;
}
