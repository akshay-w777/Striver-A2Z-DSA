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

bool rotateString(string s, string goal)
{
    if(s.length() != goal.length()) return false;
    int n = sz(s);
    f0(i, n)
    {
        reverse(s.begin(), s.begin() + i);
        reverse(s.begin() + i, s.end());
        reverse(s.begin(), s.end());

        if(goal == s) return true;

        reverse(s.begin(), s.begin() + n - i);
        reverse(s.begin() + n - i, s.end());
        reverse(s.begin(), s.end());
    }

    return false;
}

// optimal

bool rotateString(string s, string goal) {

    if(s.size() != goal.size()) return false;


    string s2 = s + s;
    return s2.find(goal) != string::npos;
}