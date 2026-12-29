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

int lengthOfLongestSubstring(string s) {
    
    int n = sz(s);
    int maxLen = 0;

    f0(i, n)
    {
        vi hash(256, 0);
        fx(j, i, n)
        {
            if(hash[s[j]] == 0)
            {
                maxLen = max(maxLen, j - i + 1);
                hash[s[j]]++;
            } else break;
        } 
    }

    return maxLen;

}

int lengthOfLongestSubstring(string s) {
    int n = sz(s);
    int l = 0, r = 0, maxLen = 0;
    vi hash(256, 0);

    while(r < n)
    {
        while(hash[s[r]] != 0)
        {
            hash[s[l]]--;
            l++;
        }

        if(hash[s[r]] == 0)
        {
            maxLen = max(maxLen, r - l + 1);
        }

        hash[s[r]]++;
        r++;
    }

    return maxLen;

}

int lengthOfLongestSubstring(string s) {
    int n = sz(s);
    int l = 0, r = 0, maxLen = 0;
    map <char, int> mpp;

    while(r < n)
    {
        if(mpp.find(s[r]) != mpp.end())
        {
            if(mpp[s[r]] < l)
            {
                maxLen = max(maxLen, r - l + 1);
            } else l = mpp[s[r]] + 1;
        } else
        {
            maxLen = max(maxLen, r - l + 1);
        }

        mpp[s[r]] = r;
        r++;
    }

    return maxLen;

}