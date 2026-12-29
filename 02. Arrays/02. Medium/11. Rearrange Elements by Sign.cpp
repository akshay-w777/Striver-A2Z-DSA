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
using mi = map <int, int>;
using vi = vector<int>;
using vll = vector<long long>;
using pii = pair<int,int>;


// https://leetcode.com/problems/rearrange-array-elements-by-sign/description/
// Optimal - TC: O(2N) | SC: O(N)
void rearragePosNeg(vi &nums)
{
    vi positive, negative;
    int n = sz(nums);

    f0(i, n)
    {
        if(nums[i] > 0) positive.pb(arr[i]);
        else negative.pb(arr[i]);
    }
 
    for(int i = 0; i < n/2; i++) 
    {
        nums[2*i] = negative[i];
        nums[(2*i)+1] = positive[i]; 
    }
}

// OPTIMAL: TC: O(2N) | SC: O(N)
vector<int> rearrangeArray(vector<int>& nums) {
    int pos = 0, neg = 1, n = nums.size();
    vi ans(n);

    f0 (i, n)
    {
        if(arr[i] > 0)
        {
            ans[pos] = arr[i];
            pos += 2;
        } else 
        {
            ans[neg] = arr[i];
            neg += 2;
        }
    }
    
    return ans;

}

// diff variety: https://www.naukri.com/code360/problems/alternate-numbers_6783445?leftPanelTabValue=SUBMISSION
vector<int> alternateNumbers(vector<int>&a) {
    vector <int> pos, neg;
    int n = a.size();

    for(int i = 0; i < n; i++)
    {
        if(a[i] > 0) pos.push_back(a[i]);
        else neg.push_back(a[i]);
    }

    if(pos.size() > neg.size())
    {
        for(int i = 0; i < neg.size(); i++)
        {
            a[2*i] = pos[i];
            a[2*i+1] = neg[i];
        }

        int index = neg.size();
        for(int i = neg.size(); i < pos.size(); i++)
        {
            a[index] = pos[i];
        }
    } else 
    {
        for(int i = 0; i < pos.size(); i++)
        {
            a[2*i] = pos[i];
            a[2*i+1] = neg[i];
        }

        int index = pos.size();
        for(int i = pos.size(); i < neg.size(); i++)
        {
            a[index] = neg[i];
        }
    }

    return a;

}


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    vi nums = {-3, -1, 2, 5, 2, -4};
    rearragePosNeg(nums);

    for(auto x:nums) cout << x << " ";
    cout << endl;
    

    return 0;
}