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

bool lemonadeChange(vector<int>& bills) {

    int cnt5 = 0, cnt10 = 0, cnt20 = 0;
    for(int i = 0; i < bills.size(); i++)
    {
        if(bills[i] == 5) cnt5++;
        else if(bills[i] == 10)
        {
            if(cnt5 > 0) 
            {
                cnt5--, 
                cnt10++;
            } else return false;
        } else 
        {
            if(cnt10 > 0 && cnt5 > 0) 
            {
                cnt10--;
                cnt5--;
            } else if(cnt5 >= 3) cnt5 -= 3;
            else return false;
        }
    }

    return true;
}