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
int jump(vector<int>& nums) {

int n = nums.size();
    if(n==1) return 0;

    int i = 0, steps = 0;
    while(i < n)
    {
        if(nums[i] >= n - i - 1) return (steps + 1);
        int k = nums[i];
        int j = i + 1, next, maxIndex = nums[i]+i;
        
        while(k--)
        {
            if(nums[j] + j > maxIndex)
            {
                maxIndex = nums[j] + j;
                next = j;
            }
            j++;
        }

        i = next;
        steps++;
    }

    return steps;
}

int jump(vector<int>& nums) {
    int n = nums.size();
    if(n==1) return 0;

    int l = 0, r = 0;
    int jumps = 0;

    while(r < n - 1)
    {
        int farthest = 0;
        for(int i = l; i <= r; i++)
        {
            farthest = max(farthest, nums[i] + i);
        }

        l = r + 1;
        r = farthest;
        jumps++;
    }

    return jumps;

}