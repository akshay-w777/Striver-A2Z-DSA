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

int maxMeetings(vector<int>& start, vector<int>& end){
    
    int n = sz(start);
    vector<pair<int, int>> meet;
    
    f0(i, n)
    {
        meet.pb({start[i], end[i]});
    }
    
    sort(meet.begin(), meet.end(), [](const pii &a, const pii &b) {
        return a.second < b.second; 
    });
    
    int ans = 1, last_time = meet[0].second;
    
    f1(i, n)
    {
        if(meet[i].first > last_time)
        {
            ans++;
            last_time = meet[i].second;
        }
    }
    
    return ans;
}


// another version
vector<int> maxmMeetings(vector<int> &s, vector<int> &f) {

    int n = sz(s);
    if(n == 0) return {};

    vector<pair<pair<int, int>, int>> meet;

    f0(i, n)
    {
        meet.pb({{s[i], f[i]}, i + 1});
    }

    sort(meet.begin(), meet.end(), [](const auto &a, const auto &b) {
        return a.first.second == b.first.second
            ? a.second < b.second
            : a.first.second < b.first.second;
    });

    int last_time = meet[0].first.second;
    vector<int> ans = {meet[0].second};

    f1(i, n)
    {
        if(meet[i].first.first > last_time)
        {
            ans.pb(meet[i].second);
            last_time = meet[i].first.second;
        }
    }

    sort(ans.begin(), ans.end());

    return ans;
}