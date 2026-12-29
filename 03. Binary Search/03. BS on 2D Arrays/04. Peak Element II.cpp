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

vector<int> findPeakGrid(vector<vector<int>>& mat) {
    int m = sz(mat);
    int n = sz(mat[0]);

    int low = 0, high = n - 1;

    while(low <= high)
    {
        int mid = low + (high - low)/2;

        int row = findMaxRow(mat, mid);

        int left = mid == 0 ? -1 : mat[row][mid-1];
        int right = mid == n - 1 ? -1 : mat[row][mid+1];

        if(mat[row][mid] > left && mat[row][mid] > right) return {row, mid};
        else if(mat[row][mid] > right) high = mid - 1;
        else low = mid + 1;
    }

    return {-1, -1};
}


int findMaxRow(vector<vector<int>> mat, int mid)
{
    int maxm = -1, row = -1;
    f0(i, mat.size() ) 
    {
        if(mat[i][mid] > maxm)
        {
            maxm = mat[i][mid];
            row = i;
        }
    }

    return row;
}
