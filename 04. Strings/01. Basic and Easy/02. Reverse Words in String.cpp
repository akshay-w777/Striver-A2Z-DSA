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


// my approch
string reverseWords(string s) {
    int count = 0;
    s.push_back(' ');

    string revStr = "";
    for(int i = s.length() - 1; i >= 1; i--)
    {
        if(s[i-1] != ' ') count++;
        else {
            if(count != 0) revStr = revStr + (s.substr(i, count)) + " ";
            count = 0;
        }
    }

    if(count != 0) revStr += s.substr(0, count);
    if(revStr[revStr.size() - 1] == ' ') revStr.pop_back();

    return revStr;
}

// same approach but cleaner version

string reverseWords(string s) {

    int n = s.size();
    string ans = "";

    for(int i = n - 1; i >= 0; ) {

        while(i >= 0 && s[i] == ' ')
            i--;

        if(i < 0) break;

        int end = i;

        while(i >= 0 && s[i] != ' ')
            i--;

        ans += s.substr(i + 1, end - i);
        ans += ' ';
    }

    if(!ans.empty())
        ans.pop_back();

    return ans;
}