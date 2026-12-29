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




bool checkValidString(string s) {
    int n = sz(s);
    int min = 0, max = 0;

    f0(i, n)
    {
        if(s[i] == '(')
        {
            min++;
            max++;
        } else if(s[i] == ')')
        {
            min--;
            max--;
        } else 
        {
            min--;
            max++;
        }

        if(min < 0) min = 0;
        if(max < 0) return false;
    }

    if(min == 0) return true;
    else return false;
}

bool checkValidString(string s) {
    int n = sz(s);
    int cnt = 0, star_cnt = 0;
    
    f0(i, n)
    {
        if(s[i] == '(') cnt++;
        else if(s[i] == ')') cnt--;
        else star_cnt++;

        if(cnt < 0)
        {
            if(star_cnt >= 1)
            {
                star_cnt--;
                cnt = 0;
            } else return false;
        }
    }

    cnt = 0;
    star_cnt = 0;

    for(int i = n - 1; i >= 0; i--)
    {
        if(s[i] == '(') cnt++;
        else if(s[i] == ')') cnt--;
        else star_cnt++;

        if(cnt > 0)
        {
            if(star_cnt >= 1)
            {
                star_cnt--;
                cnt = 0;
            } else return false;
        }
    }

    return true;
}