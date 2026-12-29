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

// n meetings give maximum non overlapping intervals we need to remove remaining intervals for the set to have overlapping intervals
int eraseOverlapIntervals(vector<vector<int>>& intervals) {
    int n = sz(intervals);
    vector<pair<int, int>> meet;
    
    f0(i, n)
    {
        meet.pb({intervals[i][0], intervals[i][1]});
    }
    
    sort(meet.begin(), meet.end(), [](const pii &a, const pii &b) {
        return a.second < b.second; 
    });
    
    int ans = 1, last_time = meet[0].second;
    
    f1(i, n)
    {
        if(meet[i].first >= last_time)
        {
            ans++;
            last_time = meet[i].second;
        }
    }
    
    return n - ans;
}