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

int findContentChildren(vector<int>& g, vector<int>& s) {
    int gn = sz(g), sn = sz(s);
    sort(all(g));
    sort(all(s));
    int i = 0, j = 0;
    while(i < gn && j < sn)
    {
        if(s[j] >= g[i]) i++;
        j++;
    }

    return i;
}