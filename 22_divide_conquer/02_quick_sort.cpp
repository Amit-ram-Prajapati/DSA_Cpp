// pivot and partition

#include <iostream>
using namespace std;

int partition(int arr[], int st, int end)
{
    int i = st - 1;
    int pivot = arr[end];

    for (int j = st; j < end; j++)
    {
        if (arr[j] <= pivot)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    i++;
    swap(arr[i], arr[end]);
    return i;
}

void quickSort(int arr[], int st, int end)
{
    if (st >= end)
    {
        return;
    }

    int pivotInd = partition(arr, st, end);
    quickSort(arr, st, pivotInd - 1);
    quickSort(arr, pivotInd + 1, end);
}
void print(int arr[], int s)
{
    for (int i = 0; i < s; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int arr[6] = {6, 3, 7, 5, 2, 4};
    int n = 6;

    quickSort(arr, 0, n - 1);
    print(arr, n);


    // o(nlogn)
    // worst case -> o(n2)
    // O(1)
    return 0;
}