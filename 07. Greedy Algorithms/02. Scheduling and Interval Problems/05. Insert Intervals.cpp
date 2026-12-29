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


vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {


    int startTime = -1, endTime = -1;
    vector <vi> ans;
    int n = sz(intervals), i = 0;

    if(intervals.empty()) 
    {
        ans.pb(newInterval);
        return ans;
    }

    if(newInterval[0] <= intervals[0][0]) startTime = newInterval[0];

    while(i < n && startTime == -1)
    {
        if(newInterval[0] > intervals[i][1])
        {
            ans.pb(intervals[i]);
            i++;
        }
        else
        {
            startTime = min(newInterval[0], intervals[i][0]);
        }
    }

    if(startTime == -1)
        startTime = newInterval[0];

    while(i < n && endTime == -1)
    {
        if(newInterval[1] < intervals[i][0]) endTime = newInterval[1];
        else if(newInterval[1] >= intervals[i][0] && newInterval[1] <= intervals[i][1]) 
        {
            endTime = intervals[i][1];
            i++;
        } else i++;
    }

    if(i == n && endTime == -1) endTime = newInterval[1];
    ans.pb({startTime, endTime});

    while(i < n) ans.pb(intervals[i++]);

    return ans;
}


vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>&     newInterval) {
    vector <vi> res;
    int i = 0, n = sz(intervals);

    while(i < n && newInterval[0] > intervals[i][1]) res.pb(intervals[i++]);

    while(i < n && newInterval[1] >= intervals[i][0])
    {
        newInterval[0] = min(newInterval[0], intervals[i][0]);
        newInterval[1] = max(newInterval[1], intervals[i][1]);
        i++;
    }

    res.pb(newInterval);

    while(i < n) res.pb(intervals[i++]);

    return res;
}