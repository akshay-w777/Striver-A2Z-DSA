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

// O(N^2)/O(1)
int subarraySumbrute(vi nums, int k)
{
    int count = 0;
    int n = sz(nums);

    f0(i, n) {
        int sum = 0;
        fx(j, i+1, n)
        {
            sum += arr[j];

            if(sum == k) count++;
        }
    }

    return count;
}

int subarraySum(vector<int>& nums, int k) {
    
    int n = sz(nums);
    int sum = 0, count = 0;
    unordered_map <int, int> m;
    m[0] = 1;

    f0(i, n)
    {
        sum += nums[i];
        
        int rem = sum - k;

        if(m.find(rem) != m.end())
        {
            count += m[rem];
        }

        m[sum]++;
    }

    return count;
}



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    

    

    return 0;
}