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

int longestOnes(vector<int>& nums, int k) {
    int maxLen = 0;

    f0(i, nums.size())
    {
        int zc = 0;
        fx(j, i, nums.size())
        {
            if(nums[j] == 0) zc++;
            
            if(zc <= k) maxLen = max(maxLen, j - i + 1);
            else break;
        }
    }

    return maxLen;
}


int longestOnes(vector<int>& nums, int k) {
    int l = 0, r = 0;
    int zeroCnt = 0, maxLen = 0;
    int n = nums.size();

    while(r < n)
    {
        if(nums[r] == 0) zeroCnt++;

        while(zeroCnt > k)
        {
            if(nums[l] == 0) zeroCnt--;
            l++;
        }

        if(zeroCnt <= k) maxLen = max(maxLen, r - l + 1);
        r++;
    }

    return maxLen;
}


int longestOnes(vector<int>& nums, int k) {
    int l = 0, r = 0;
    int zeroCnt = 0, maxLen = 0;
    int n = nums.size();

    while(r < n)
    {
        if(nums[r] == 0) zeroCnt++;

        if(zeroCnt > k)
        {
            if(nums[l] == 0) zeroCnt--;
            l++;
        }

        if(zeroCnt <= k) maxLen = max(maxLen, r - l + 1);
        r++;
    }

    return maxLen;
}