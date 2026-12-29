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

int minGroups(vector<vector<int>>& intervals) {
    int n = sz(intervals);
    if(n == 1) return 1;

    vi ans(n, 0);
    sort(all(intervals));
    int eT, g = 1;

    f0(i, n)
    {
        if(ans[i] == 0)
        {
            ans[i] = g;
            eT = intervals[i][1];
        } else continue;

        fx(j, i+1, n)
        {
            if(ans[j] == 0 && intervals[j][0] > eT)
            {
                ans[j] = g;
                eT = intervals[j][1];
            }
        }
        g++;
    }   

    return g-1; 
}

int minGroups(vector<vector<int>>& intervals) {
    int n = sz(intervals), ans = 0;
    sort(all(intervals));
    priority_queue <int, vector<int>, greater<int>> pq;

    for(auto &interval : intervals)
    {
        int start = interval[0], end = interval[1];

        while(!pq.empty() && pq.top() < start) pq.pop();
        pq.push(end);

        ans = max(ans, (int)pq.size());
    }

    return ans;

}