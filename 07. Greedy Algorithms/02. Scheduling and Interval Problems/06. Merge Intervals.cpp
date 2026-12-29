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

vector<vector<int>> merge(vector<vector<int>>& intervals) {
    int n = sz(intervals);
    if(n == 1) return intervals;
    vector <vi> ans;

    sort(intervals.begin(), intervals.end());

    int sI = -1, eI = -1, i = 0;
    while(i < n - 1)
    {
        sI = intervals[i][0];
        eI = intervals[i][1];

        while(i < n - 1 && eI >= intervals[i+1][0])
        {
            eI = max(eI, intervals[i+1][1]);
            i++;
        }

        ans.pb({sI, eI});
        i++;
    }

    if(eI < intervals[n-1][0]) ans.pb(intervals[n-1]);
    return ans;
}