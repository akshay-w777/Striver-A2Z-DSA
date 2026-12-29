#include <bits/stdc++.h>
using namespace std;

int solve(vector<int>& bt) {
    sort(bt.begin(), bt.end());
    int n = bt.size();
    
    int t = 0, wt_time = 0;
    for(int i = 0; i < n - 1; i++)
    {
        t += bt[i];
        wt_time += t;
    }
    
    return wt_time / bt.size();
}