#include <bits/stdc++.h>
using namespace std;

#define vec(type, name) vector<type> name
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define pb push_back
#define f0(i, n) for(int i = 0; i < (n); i++)
#define f1(i, n) for(int i = 1; i < (n); i++)
#define fx(i, x, n) for(int i = (x); i < (n); i++)
#define arr nums

using ll = long long;
using mi = map<int, int>;
using vi = vector<int>;
using vll = vector<long long>;
using pii = pair<int,int>;

vector<vector<int>> generate(int numRows) {
    vector <vector<int>> pasc(numRows);

    for(int i = 1; i <= numRows; i++)
    {
        int value = 1;
        for(int j = 1; j <= i; j++)
        {
            pasc[i-1].push_back(value);
            value *= i - j;
            value /= j;
        }
    }

    return pasc;
}


int main()
{
    ios::sync_with_stdio(false);

    cin.tie(NULL);

    return 0;
}