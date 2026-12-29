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


// optimal bucket approach | O(2N)/O(1)
vector<int> singleNumber(vector<int>& nums) {
    long long xr = 0;
    f0(i, nums.size()) xr = xr ^ nums[i];

    xr = (xr & xr-1) ^ xr;

    int b1 = 0, b2 = 0;
    f0(i, nums.size())
    {
        if(nums[i] & xr) b1 ^= nums[i];
        else b2 ^= nums[i];
    }

    return {b1, b2};
}