#include <bits/stdc++.h>
using namespace std;

#define arr weights

int calcDays(vector <int> &arr, int min)
{
    int d = 0, wt = 0;
    for(int i = 0; i < arr.size(); i++)
    {
        wt += arr[i];

        if(wt >= min)
        {
            d++;
            if(wt == min) wt = 0;
            else wt = arr[i];
        }
    }

    if(wt != 0) d++;
    return d;
}

int shipWithinDays(vector<int>& weights, int days) {
    int n = arr.size();
    int low = *max_element(arr.begin(), arr.end());
    int high = 0;
    for(int i = 0; i < n; i++) high += arr[i];

    while(low <= high)
    {
        int mid = low + (high - low)/2;

        int d = calcDays(arr, mid);

        if(d <= days) high = mid - 1;
        else low = mid + 1;
    }

    return low;
}

