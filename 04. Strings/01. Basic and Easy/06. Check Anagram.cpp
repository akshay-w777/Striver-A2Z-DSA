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

bool isAnagram(string s, string t) {

    if(s.size() != t.size()) return false;

    int m1[26] = {};
    int m2[26] = {};

    f0(i, s.size())
    {
        m1[s[i] - 'a']++;
        m2[t[i] - 'a']++;
    }

    f0(i, 26)
    {
        if(m1[i] != m2[i]) return false;
    }

    return true;

}