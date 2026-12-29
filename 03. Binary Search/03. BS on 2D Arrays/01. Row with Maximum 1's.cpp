#include <bits/stdc++.h>
using namespace std;

#define vec(type, name) vector<type> name
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define acc(x) accumulate((x).begin(), (x).end(), 0)
#define pb push_back
#define f0(i, n) for(int i = 0; i < (n); i++)
#define f1(i, n) for(int i = 1; i < (n); i++)
#define fx(i, x, n) for(int i = (x); i < (n); i++)

using ll = long long;
using mi = map<int, int>;
using vi = vector<int>;
using vll = vector<long long>;
using pii = pair<int,int>;

// for sorted: TC: nlogn
int rowWithMax1s(vector<vector<int>> &arr) {
    int n = sz(arr);
    
    
    int row = -1, maxCount = 0;
    for(int i = 0; i < n; i++)
    {
        int low = 0, high = n - 1;
        while(low <= high)
        {
            int mid = low + (high - low)/2;
            
            if(arr[i][mid] == 1) high = mid - 1;
            else low = mid + 1;
        }
        
        int count = n - low;
        if(count > maxCount)
        {
            maxCount = count;
            row = i;
        }
    }
    
    return row;
}

// for unsorted: TC: O(n^2)
vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
    int m = sz(mat);
    int n = sz(mat[0]);

    int maxCount = 0, row = 0;
    for(int i = 0; i < m; i++)
    {
        int count = 0;
        f0(j, n)
        {
            if(mat[i][j] == 1) count++;
        }

        if(count > maxCount)
        {
            maxCount = count;
            row = i;
        }
    }

    return {row, maxCount};
}