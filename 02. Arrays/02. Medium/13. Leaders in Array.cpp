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

// TC: O(n^2) | SC: O(n) for returning the answer
vector<int> leadersBrute(vector<int>& arr) {
    int n = sz(arr);
    vector <int> leader;
    
    for(int i = 0; i < n; i++)
    {
        bool isLeader = true;
        for(int j = i+1; j < n; j++)
        {
            if(arr[j] > arr[i]) 
            {
                isLeader = false;
                break;
            }

        }
        if(isLeader) leader.pb(arr[i]);
    }
    
    return leader;
}

// optimal: TC: O(n) + O(n) | SC = O(n) for returning the answer
vector<int> leaders(vector<int>& arr) {
    int n = sz(arr);
    vector <int> leader;
    
    leader.pb(arr[n-1]);
    int max = arr[n-1];
    
    for(int i = n - 2; i >= 0; i--)
    {
        if(arr[i] >= max)
        {
            leader.pb(arr[i]);
            max = arr[i];
        }
    }
    
    reverse(all(leader));
    
    return leader;
}





int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    

    return 0;
}