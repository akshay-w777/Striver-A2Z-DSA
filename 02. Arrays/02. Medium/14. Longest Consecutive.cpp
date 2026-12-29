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

int longestConsecutivebrute(vector<int>& nums) {
    
    int maxLen = 1, len = 1;
    int n = sz(nums);

    if(nums.empty()) return 0;

    sort(all(nums));

    for(int i = 0; i < n-1; i++)
    {
        if(nums[i+1] == nums[i] + 1 || nums[i+1] == nums[i])
        {
            if(nums[i+1] == nums[i] + 1) len++;
            maxLen = max(maxLen, len);
        } else len = 1;
    }

    return maxLen;
}

int longestConsecutive(vector<int>& nums) {
    int longest = 1;
    int n = sz(nums);
    unordered_set <int> s;

    if(n == 0) return 0;    
    for(int i = 0; i < n; i++) s.insert(nums[i]);

    for(auto it:s)
    {
        if(s.find(it-1) == s.end())
        {
            int count = 1, x = it;

            while(s.find(x+1) != s.end())
            {
                x = x + 1;
                count++;
            }

            longest = max(longest, count);
        }
    }

    return longest;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    vector <int> nums = {100, 4, 200, 1, 3, 2};
    cout << longestConsecutive(nums) << endl;



    return 0;
}