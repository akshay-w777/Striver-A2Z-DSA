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

int median(vector<vector<int>> matrix)
{   
    int n = sz(matrix), m = sz(matrix[0]);
    vector <int> v;

    f0(i, n)
    {
        f0(j, m)
            v.push_back(matrix[i][j]);
    }

    sort(v.end(), v.begin());
    return(v[(m*n)/2]);
}

// ==========================================

int upperBound(vector<int> &arr, int value)
{
    int low = 0, high = arr.size() - 1;
    
    while(low <= high)
    {
        int mid = low + (high - low)/2;
        
        if(arr[mid] > value) high = mid - 1;
        else low = mid + 1;
    }
    
    return low;
}

int countSmallerEq(vector<vector<int>> &mat, int value)
{
    int count = 0;
    f0(i, mat.size())
    {
        count += upperBound(mat[i], value);
    }
    
    return count;
}
  
int median(vector<vector<int>> &mat) {
    
    int n = sz(mat), m = sz(mat[0]);
    int low = INT_MAX, high = INT_MIN;
    
    f0(i, n)
    {
        low = min(low, mat[i][0]);
        high = max(high, mat[i][m-1]);
    }
    
    int req = (m*n + 1)/2;
    while(low <= high)
    {
        int mid = low + (high - low)/2;
        
        int smallerEq = countSmallerEq(mat, mid);
        
        if(smallerEq < req) low = mid + 1;
        else high = mid - 1;
    }
    
    return low;
}
    
/* 
Median of Row-wise Sorted Matrix — Binary Search

• Total elements = N = rows × cols
• Since N is odd, median is the (N+1)/2-th smallest element (1-based).

Why (N+1)/2 and not N/2?

Example: N = 9
Sorted: 1 2 3 4 5 6 7 8 9
                  ↑
               Median = 5th element

(N+1)/2 = (9+1)/2 = 5   ✓
N/2      = 9/2 = 4      ✗

In our binary search, req means:
"How many elements must be <= mid for mid to be a possible median?"

Therefore:
int req = (rows * cols + 1) / 2;

Note:
• N/2 is the 0-based INDEX of the median.
  Example: 9 elements → index 4.
• (N+1)/2 is the 1-based POSITION/count of the median.
  Example: 9 elements → 5th element.

So:
index → N/2
position/count → (N+1)/2
*/