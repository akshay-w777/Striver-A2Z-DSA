#include <bits/stdc++.h>
using namespace std;

int square_root(int n)
{
    int low = 1, high = n;
    int ans;

    while(low <= high)
    {
        int mid = low + (high - low)/2;

        if(mid * mid <= n)
        {
            ans = mid;
            low = mid + 1;
        } else high = mid - 1;
    }

    return ans;
}

double nth_root(int n, int k)
{
    double low = 1, high = k;
    double eps = 1e-6;

    while(high - low > eps)
    {
        double m = (low + high)/2;

        if(pow(m, n) < k) low = m;
        else high = m;
    }

    // return low/high;
    return low;
}

