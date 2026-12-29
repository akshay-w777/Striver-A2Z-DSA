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


int kDistinctChars(int k, string &str)
{
    int n = str.size();
    int maxLen = 0;

    f0(i, n)
    {
        mi mpp;
        fx(j, i, n)
        {
            mpp[str[j]]++;
            if(mpp.size() <= k) maxLen = max(maxLen, j - i + 1);
            else break;
        }
    }

    return maxLen;
}

int kDistinctChars(int k, string &str)
{
    int n = str.size();
    mi mpp;

    int l = 0, r = 0, maxFruits = 0;

    while(r < n)
    {
        mpp[str[r]]++;

        while(mpp.size() > k)
        {
            mpp[str[l]]--;
            if(mpp[str[l]] == 0) mpp.erase(str[l]);
            l++;
        }

        if(mpp.size() <= k) maxFruits = max(maxFruits, r - l + 1);
        r++;
    }

    return maxFruits;
}


int kDistinctChars(int k, string &str)
{
    int n = str.size();
    mi mpp;

    int l = 0, r = 0, maxFruits = 0;

    while(r < n)
    {
        mpp[str[r]]++;

        if(mpp.size() > k)
        {
            mpp[str[l]]--;
            if(mpp[str[l]] == 0) mpp.erase(str[l]);
            l++;
        }

        if(mpp.size() <= k) maxFruits = max(maxFruits, r - l + 1);
        r++;
    }

    return maxFruits;
}