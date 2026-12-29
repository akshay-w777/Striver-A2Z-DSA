#include <bits/stdc++.h>
using namespace std;

int search(vector<int>& a, int target) {
    int l = 0, h = a.size() - 1;
    int m;

    while(l<=h)
    {
        m = (l+h)/2;

        if(a[m] == target) return m;
        if(a[l] <= a[m])
        {
            if(target <= a[m] && target >= a[l]) h = m - 1;
            else l = m + 1;
        } else 
        {
            if(target >= a[m] && target <= a[h]) l = m + 1;
            else h = m - 1;
        }
    }

    return -1;
    
}

bool searchII(vector<int>& a, int target) {
    int l = 0, h = a.size() - 1;
    int m;

    while(l<=h)
    {
        m = (l+h)/2;

        if(a[m] == target) return true;
        if(a[l] == a[m] && a[m] == a[h])
        {
            l++, h--;
            continue;
        }


        if(a[l] <= a[m])
        {
            if(target <= a[m] && target >= a[l]) h = m - 1;
            else l = m + 1;
        } else 
        {
            if(target >= a[m] && target <= a[h]) l = m + 1;
            else h = m - 1;
        }
    }

    return false;
    
}