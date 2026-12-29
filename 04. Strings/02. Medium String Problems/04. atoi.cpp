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


int myAtoi(string s) {

    int n = s.size();
    bool isNegative = false;
    int i = 0;


    while(i < n && s[i] == ' ')
        i++;

    
    if(i < n && s[i] == '-')
    {
        isNegative = true;
        i++;
    }
    else if(i < n && s[i] == '+')
    {
        i++;
    }


    while(i < n && s[i] == '0')
        i++;

    long long ans = 0;

    while(i < n && s[i] >= '0' && s[i] <= '9')
    {
        ans = ans * 10 + (s[i] - '0');

        if(!isNegative && ans > INT_MAX)
            return INT_MAX;

        if(isNegative && ans > 2147483648LL)
            return INT_MIN;

        i++;
    }

    if(isNegative)
        return -ans;

    return ans;
}