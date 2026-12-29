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

// https://leetcode.com/problems/isomorphic-strings/description/
bool isIsomorphicbrute(string s, string t) {

    unordered_map <char, char> m;

    f0(i, s.size())
    {
        for(auto it : m)
        {
            if(it.second == t[i] && it.first != s[i])
                return false;
        }

        if(m.find(s[i]) == m.end())
            m[s[i]] = t[i];
        else
        {
            if(m[s[i]] != t[i])
                return false;
        }
    }

    return true;
}

bool isIsomorphic(string s, string t) {

    int mp1[256] = {};
    int mp2[256] = {};

    f0(i, s.size())
    {
        if(mp1[s[i]] != mp2[t[i]])
            return false;

        mp1[s[i]] = i + 1;
        mp2[t[i]] = i + 1;
    }

    return true;
}