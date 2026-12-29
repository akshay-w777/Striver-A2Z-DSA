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

int painters(vi arr, ll times)
{
    int painter = 1;
    ll t = 0;
    
    f0(i, arr.size())
    {
        if(t + arr[i] <= times) t += arr[i];
        else 
        {
            painter++;
            t = arr[i];
        }
    }
    
    return painter;
}

int minTime(vector<int>& arr, int k) {
    // code here
    
    ll low = *max_element(all(arr));
    ll high = acc(arr);
    
    while(low <= high)
    {
        ll mid = low + (high - low)/2;
        
        if(painters(arr, mid) <= k) high = mid - 1;
        else low = mid + 1;
    }
    
    return low;

}

