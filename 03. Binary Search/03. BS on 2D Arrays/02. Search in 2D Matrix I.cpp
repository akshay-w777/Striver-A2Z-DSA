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

// LC
bool searchMatrixI(vector<vector<int>>& matrix, int target) {
    int m = matrix.size(), n = matrix[0].size();

    int low1 = 0, high1 = m - 1;
    while(low1 <= high1)
    {
        int mid1 = low1 + (high1 - low1) / 2;

        if(matrix[mid1][0] > target) high1 = mid1 - 1;
        else 
        {
            if(target >= matrix[mid1][0] && target <= matrix[mid1][n-1])
            {
                int low2 = 0, high2 = n - 1;

                while(low2 <= high2)
                {
                    int mid2 = low2 + (high2 - low2)/2;

                    if(matrix[mid1][mid2] == target) return true;
                    else if (matrix[mid1][mid2] > target) high2 = mid2 - 1;
                    else low2 = mid2 + 1;
                }

                return false;
            }
            else low1 = mid1 + 1;
        }
    }
    
    return 0;
}

// LC
bool searchMatrixII(vector<vector<int>>& matrix, int target) {
    int m = matrix.size();
    int n = matrix[0].size();

    int low = 0, high = m * n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        int row = mid / n;
        int col = mid % n;

        if (matrix[row][col] == target)
            return true;
        else if (matrix[row][col] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return false;
}