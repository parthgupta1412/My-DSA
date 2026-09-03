#include <bits/stdc++.h>
using namespace std;

int LinearSearch(vector<int> &arr, int key){
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] == key) return i;
    }
    return -1;
    
}
int main() {
    vector<int> arr = {12, 34, 78, 91, 27, 2, 41};
    int key = 91;
    if(LinearSearch(arr, key) == -1) cout << "Element not found";
    else cout << "The element is found at position: " << LinearSearch(arr, key);
    return 0;
}