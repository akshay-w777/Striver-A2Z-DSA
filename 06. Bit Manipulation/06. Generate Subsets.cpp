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

vector<vector<int>> subsets(vector<int>& nums) {
    vector <vector<int>> ans;
    int n = sz(nums);
    ans.pb({});

    for(int i = 1; i < (1 << n); i++)
    {
        int m = i, k = 0;
        vector <int> arr;
        while(m)
        {
            if(m & 1) arr.pb(nums[k]);
            k++;
            m >>= 1;
        }
        ans.pb(arr);
    }

    return ans;
}