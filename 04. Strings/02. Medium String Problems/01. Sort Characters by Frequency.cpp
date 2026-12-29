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


string frequencySort(string s) {
    int m[256] = {};

    for(int i = 0; i < s.size(); i++)
        m[s[i]]++;

    string ans = "";

    while(ans.size() != s.size())
    {
        int mx = -1;
        int ch = -1;

        f0(i, 256)
        {
            if(m[i] > mx)
            {
                mx = m[i];
                ch = i;
            }
        }

        while(mx--)
            ans.push_back((char)ch);

        m[ch] = 0;
    }

    return ans;
}