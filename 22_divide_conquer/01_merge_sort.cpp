#include <iostream>
#include <vector>
using namespace std;

void merge(int arr[], int st, int mid, int end)
{
    vector<int> temp;
    int i = st;
    int j = mid + 1;
    while (i <= mid && j <= end)
    {
        if (arr[i] > arr[j])
        {
            temp.push_back(arr[i++]);
        }
        else
        {
            temp.push_back(arr[j++]);
        }
        // i++;
        // j++;
    }

    while (i <= mid)
    {
        temp.push_back(arr[i]);
        i++;
    }

    while (j <= end)
    {
        temp.push_back(arr[j]);
        j++;
    }

    for (int i = st, x = 0; i <= end; i++)
    {
        arr[i] = temp[x++];
    }
}
void mergesort(int arr[], int st, int end)
{
    if (st >= end)
    {
        return;
    }

    int mid = st + (end - st) / 2;

    mergesort(arr, st, mid);
    mergesort(arr, mid + 1, end);

    merge(arr, st, mid, end);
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

    mergesort(arr, 0, n - 1);
    print(arr, n);

    return 0;
}