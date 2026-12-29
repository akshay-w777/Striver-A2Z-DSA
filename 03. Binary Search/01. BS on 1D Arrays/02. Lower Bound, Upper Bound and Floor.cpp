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

int lowerBound(vector<int>& arr, int target) {
    
    int n = sz(arr);
    int low = 0, high = n - 1;
    int ans = n;
    
    while(low <= high)
    {
        int m = low + (high - low)/2;
        
        if(arr[m] >= target)
        {
            ans = m;
            high = m - 1;
        } else 
        {
            low = m + 1;
        }
    }
    
    return ans;
    
}

int upperBound(vector<int>& arr, int target) {
    
    int n = sz(arr);
    int low = 0, high = n - 1;
    int ans = n;
    
    while(low <= high)
    {
        int m = low + (high - low)/2;
        
        if(arr[m] > target)
        {
            ans = m;
            high = m - 1;
        } else 
        {
            low = m + 1;
        }
    }
    
    return ans;
    
}

// ceiling: variable at lower bound index

int findFloor(vector<int>& arr, int x) {
    int n = arr.size();
    int l = 0, h = n - 1;
    int ans = -1;
    
    while(l <= h)
    {
        int m = l + (h-l)/2;
        
        if(arr[m] <= x)
        {
            ans = m;
            l = m + 1;
        } else h = m - 1;
    }
    
    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    vector <int> v = {1, 2, 3, 3, 7, 8, 9, 9, 9, 11};
    
    /*
    - in cpp you can directly use lower_bound
    - it will return an iterator, for index use it - arr.begin()
    - same goes for upper bound
    */ 

    auto it = lower_bound(v.begin(), v.end(), 17);
    cout << it - v.begin() << endl;

    return 0;
}