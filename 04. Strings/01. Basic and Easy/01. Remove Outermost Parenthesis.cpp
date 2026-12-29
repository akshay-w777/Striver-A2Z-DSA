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

string removeOuterParentheses(string s) {
    
    string newStr = "";
    int depth = 0;
    f0(i, s.size())
    {
        if(s[i] == '(')
        {
            if(depth != 0) newStr.push_back(s[i]);
            depth++;
        } else 
        {
            if(depth != 1) newStr.push_back(s[i]);
            depth--;
        }
    }

    return newStr;

}