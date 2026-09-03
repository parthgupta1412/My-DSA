#include <bits/stdc++.h>
using namespace std;

int MedianSearch(vector<int> &arr, int key){
    if (arr.size() == 1) return arr[0];
    int pivot = arr[arr.size()/2];
    vector<int> s1, s2, s3;
    for (int x : arr){
        if (x < pivot) s1.push_back(x);
        else if (x==pivot) s2.push_back(x);
        else s3.push_back(x);
    }
    if(key<= s1.size()) return MedianSearch(s1, key);
    if(key<= (s1.size()+s2.size())) return pivot;
    return MedianSearch(s3, key - s1.size() - s2.size());
}
int main() {
    vector<int> arr = {12, 23, 56, 67, 11, 21, 2};
    int key = 3;
    cout << key << " th smallest elemnt = " << MedianSearch(arr, key);
    return 0;
}