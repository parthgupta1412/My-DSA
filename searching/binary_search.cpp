#include <bits/stdc++.h>
using namespace std;

int BinarySearch(vector<int> &arr, int low, int high, int key){
    if(low > high) return -1;
    int mid = (low+high)/2;
    if (arr[mid] == key) return mid;
    if(key < arr[mid]) return BinarySearch(arr, low, mid-1, key);
    return BinarySearch(arr, mid+1, high, key);
}
int main() {
    vector<int> arr = {12, 34, 45, 67, 89, 104, 123};
    int key = 104;
    cout << "Element found at position: " << BinarySearch(arr, 0, arr.size()-1, key);
    return 0;
}