#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v;
    int n = 10;
    for (int i = 0; i < n; i++)
    {
        v.push_back(i);
    }
    for (auto it : v)
        cout << it << " ";
    return 0;
}