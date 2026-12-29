#include <bits/stdc++.h>
using namespace std;

#define vec(type, name) vector<type> name
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define f0(i, n) for(int i = 0; i < (n); i++)
#define f1(i, n) for(int i = 1; i < (n); i++)
#define fx(i, x, n) for(int i = (x); i < (n); i++)
#define arr nums

using ll = long long;
using mi = map <int, int>;
using vi = vector<int>;
using vll = vector<long long>;
using pii = pair<int,int>;

int buyandsell(vi nums)
{
    int n = sz(nums);
    int profit, maxProfit = 0;
    int mini = arr[0];
    int day;

    f1(i, n)
    {
        profit = arr[i] - mini;
        if(profit > maxProfit)
        {
            maxProfit = profit;
            day = i + 1;
        }
        mini = min(mini, arr[i]);
    }

    return day;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    vi nums = {7, 1, 5, 3, 6, 4, 2};
    cout << buyandsell(nums) << endl;

    

    return 0;
}