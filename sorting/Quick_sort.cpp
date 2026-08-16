#include <bits/stdc++.h>
using namespace std;

int Partition(vector<int> &arr, int low, int high)
{
    int pivot = arr[low];
    int i = low;
    int j = high;
    while (i < j)
    {
        while ((arr[i] <= pivot) && i <= high)
        {
            i++;
        }
        while ((arr[j] > pivot) && j >= low)
        {
            j--;
        }
        if (i < j)
            swap(arr[i], arr[j]);
    }
    swap(arr[low], arr[j]);
    return j;
}
void QuickSort(vector<int> &arr, int low, int high)
{
    if (low >= high)
        return;
    int partition = Partition(arr, low, high);
    QuickSort(arr, low, partition - 1);
    QuickSort(arr, partition + 1, high);
}
int main()
{
    int n;
    cout << "Enter the size of array: ";
    cin >> n;
    vector<int> arr;
    cout << "Enter ur array: ";
    for (int i = 0; i < n; i++)
    {
        int f = 0;
        cin >> f;
        arr.push_back(f);
    }
    cout << "Initial Array: " << endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    QuickSort(arr, 0, n - 1);
    cout << "Sorted Array: " << endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}