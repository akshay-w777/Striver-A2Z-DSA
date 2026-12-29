#include <bits/stdc++.h>
using namespace std;


int count(vector <int> arr, int dis)
{
    int cnt = 1, last = 0;
    
    for(int i = 1; i < arr.size(); i++)
    {
        if(arr[i] - arr[last] >= dis)
        {
            cnt++;
            last = i;
        }
    }
    
    return cnt;
}

int aggressiveCows(vector<int> &arr, int k) {
    
    int n = arr.size();
    sort(arr.begin(), arr.end());
    
    int low = 1, high = arr[n-1] - arr[0];

    while(low <= high)
    {
        int mid = low + (high - low)/2;
        
        if(count(arr, mid) < k) high = mid - 1;
        else low = mid + 1;
    }
    
    return high;
    
}

