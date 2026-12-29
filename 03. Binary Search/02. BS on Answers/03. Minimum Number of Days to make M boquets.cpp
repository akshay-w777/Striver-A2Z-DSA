#include <bits/stdc++.h>
using namespace std;

int minDays(vector<int>& bloomDay, int m, int k) {
    int n = bloomDay.size();

    if (1LL * m * k > n) return -1;

    int low = *min_element(bloomDay.begin(), bloomDay.end());
    int high = *max_element(bloomDay.begin(), bloomDay.end());

    while(low <= high)
    {
        int day = low + (high - low)/2;

        int adj = 0, nob = 0;

        for (int i = 0; i < n; i++) {
            if (bloomDay[i] <= day) {
                adj++;
            } else {
                adj = 0;
            }

            if (adj == k) {
                nob++;
                adj = 0;
            }
        }

        if(nob>=m) high = day - 1;
        else low = day + 1; 


    }
    return low;
}