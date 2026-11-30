#include <iostream>
using namespace std;

int find(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] > arr[i])
            {
                swap(arr[i], arr[j]);
            }
        }
    }

    return arr[2];
}

int main()
{
    int n;

    cout << "Size of the array is: ";
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        cout << "Enter element " << i + 1 << ": ";
        cin >> arr[i];
    }

    cout << "The 3rd largest element in the array is: " << find(arr, n);

    return 0;
}