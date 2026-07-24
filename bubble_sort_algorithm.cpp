#include <iostream>
using namespace std;

void BubbleSort(int arr[], int n)
{
    for(int i = 0; i < n - 1; i++)
    {
        for(int j = 0; j < n - i - 1; j++)
        {
            if(arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

void printArray(int arr[], int n)
{
    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{
    int n1 = 5;
    int arr1[] = {4, 1, 5, 2, 3};

    printArray(arr1, n1);
    BubbleSort(arr1, n1);
    printArray(arr1, n1);

    cout << endl;

    int n2 = 5;
    int arr2[] = {4, 1, 5, 2, 3};

    for(int i = 0; i < n2; i++)
    {
        cout << arr2[i] << " ";
    }
    cout << endl;

    for(int i = 0; i < n2 - 1; i++)
    {
        for(int j = 0; j < n2 - i - 1; j++)
        {
            if(arr2[j] > arr2[j + 1])
            {
                swap(arr2[j], arr2[j + 1]);
            }
        }
    }

    for(int i = 0; i < n2; i++)
    {
        cout << arr2[i] << " ";
    }
    cout << endl;

    return 0;
}
