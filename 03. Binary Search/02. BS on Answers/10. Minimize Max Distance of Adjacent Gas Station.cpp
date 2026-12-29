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


double minMaxDistbrute(vector<int> &stations, int k) {

    int n = sz(stations);

    vector<int> howMany(n - 1, 0);


    for (int gasStations = 1; gasStations <= k; gasStations++) {

        double maxGap = -1;
        int maxIndex = -1;

        f0(i, n - 1) {
            double gap = (stations[i + 1] - stations[i]) /
                            (double)(howMany[i] + 1);

            if (gap > maxGap) {
                maxGap = gap;
                maxIndex = i;
            }
        }

        howMany[maxIndex]++;
    }


    double maxAns = -1;

    f0(i, n - 1) {
        double gap = (stations[i + 1] - stations[i]) /
                        (double)(howMany[i] + 1);

        maxAns = max(maxAns, gap);
    }

    return maxAns;
}


double minMaxDistBetter(vector<int> &stations, int k) {

    int n = sz(stations);
    
    if(n<=1) return 0.00;

    vector<int> howMany(n - 1, 0);
    priority_queue<pair<long double, int>> pq;

    f0(i, n - 1) {
        pq.push({(long double)(stations[i + 1] - stations[i]), i});
    }

    for (int gasSt = 1; gasSt <= k; gasSt++) {

        auto tp = pq.top();
        pq.pop();

        int index = tp.second;
        howMany[index]++;

        long double newGap =
            (long double)(stations[index + 1] - stations[index]) /
            (howMany[index] + 1);

        pq.push({newGap, index});
    }

    return (double)pq.top().first;
}