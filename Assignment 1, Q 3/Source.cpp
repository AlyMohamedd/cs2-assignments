#include <iostream>
using namespace std;

int sum(int* arr, int n)
{
    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            sum += arr[i];
        }
    }
    return sum;
}

int main()
{
    int n;

    cout << "Size is: ";
    cin >> n;

    int* arr = new int[n];

    for (int i = 0; i < n; i++)
    {
        cout << "Enter a value " << i + 1 << ": ";
        cin >> arr[i];
    }

    cout << "The sum of even numbers in the array is equal to " << sum(arr, n);

    delete[]arr;

    return 0;
}