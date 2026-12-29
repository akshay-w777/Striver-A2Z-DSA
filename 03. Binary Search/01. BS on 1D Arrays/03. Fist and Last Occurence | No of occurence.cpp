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


int lowerBound(vector<int> &arr, int target) {
    int n = arr.size();
    int ans = n;
    int l = 0, h = n - 1;
    
    while(l <= h)
    {
        int m = l + (h-l)/2;

        if(arr[m] >= target)
        {
            ans = m;
            h = m - 1;
        } else l = m + 1;
    }

    return ans;
}

int upperBound(vector<int> &arr, int target) {
    int n = arr.size();
    int ans = n;
    int l = 0, h = n - 1;
    
    while(l <= h)
    {
        int m = l + (h-l)/2;

        if(arr[m] > target)
        {
            ans = m;
            h = m - 1;
        } else l = m + 1;
    }

    return ans;
}

vector<int> searchRangeLU(vector<int>& nums, int target) {
    int lb = lowerBound(nums, target);
    if(lb == nums.size() || nums[lb] != target) return {-1, -1};

    return{lb, upperBound(nums, target)-1};
}

int firstOccurence(vector<int> &nums, int target)
{        
    int first = -1;
    int low = 0, high = nums.size() - 1;

    // for first
    while(low <= high) 
    {
        int m = low + (high - low)/2;

        if(nums[m] >= target)
        {
            if(nums[m] == target) first = m;
            high = m - 1;
        } else low = m + 1;
    }

    return first;
    
}

int secondOccurence(vector<int> &nums, int target)
{        
    int last = -1;
    int low = 0, high = nums.size() - 1;

    while(low <= high) 
    {
        int m = low + (high - low)/2;

        if(nums[m] <= target)
        {
            if(nums[m] == target) last = m;
            low = m + 1;
        } else high = m - 1;
    }

    return last;
    
}

vector<int> searchRange(vector<int>& nums, int target) {

    int first = firstOccurence(nums, target);
    if(first == -1) return {-1, -1};

    int second = secondOccurence(nums, target);

    return{first, second};
}

int countFreq(vector<int>& arr, int target) {
   
   int first = firstOccurence(arr, target);
   if(first == -1) return 0;
   
   int second = secondOccurence(arr, target);
   
   return second - first + 1;
   
    
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    

    return 0;
}