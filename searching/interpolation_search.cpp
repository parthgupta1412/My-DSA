#include <bits/stdc++.h>
using namespace std;

int Interpolation(vector<int> &arr, int low, int high, int k){
    int pos = low + (((high-low)*(k-arr[low]))/(arr[high]-arr[low]));
    if(arr[pos] == k) return pos;
    if(arr[pos]<k) return Interpolation(arr, pos+1, high, k);
    else return Interpolation(arr, low, pos-1, k);
}
int main() {
    vector<int> arr = {12, 23, 34, 56, 78, 109, 180, 187};
    int k = 109;
    cout << "found at position: " << Interpolation(arr, 0, arr.size()-1, k);
    return 0;
}