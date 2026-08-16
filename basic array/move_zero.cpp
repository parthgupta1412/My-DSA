#include <bits/stdc++.h>
using namespace std;

void MoveZero(vector<int> &arr, int l, int n)
{
    for (int r = 0; r < n; r++)
    {
        if (arr[r] != 0)
        {
            swap(arr[l], arr[r]);
            l++;
        }
    }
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
        int b;
        cin >> b;
        arr.push_back(b);
    }
    cout << "Initial Array: " << endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    MoveZero(arr, 0, n);
    cout << "array after moving zeros to end: " << endl;

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}