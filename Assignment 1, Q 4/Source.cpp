#include <iostream>
using namespace std;

int msumC(int arr[4][4])
{
    int a;
    int b;
    int c;
    int sumofcolumns = 0;

    for (int i = 0; i < 4; i++)
    {
        c = 1;
        for (int j = 0; j < 4; j++)
        {
            c *= arr[j][i];
        }
        sumofcolumns = sumofcolumns + c;
    }

    return sumofcolumns;
}

int msumR(int arr[4][4])
{
    int a;
    int b;
    int c;
    int SumRows = 0;
    

    for (int i = 0; i < 4; i++)
    {
        c = 1;
        for (int j = 0; j < 4; j++)
        {
            c *= arr[i][j];
        }
        SumRows = SumRows + c;
    }

    return SumRows;
}

int main()
{
    int arr[4][4];

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cin >> arr[i][j];
        }
    }

    cout << "The multiplication of rows is: " << msumR(arr) << endl;
    cout << "The multiplication of columns is: " << msumC(arr) << endl;
    cout << "The final output (SumRows+SumColumns) will be: " << msumR(arr) * msumC(arr);

    return 0;