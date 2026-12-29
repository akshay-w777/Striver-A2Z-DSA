#include <bits/stdc++.h>
using namespace std;

// my approach
bool canJump(vector<int>& nums) {
    int n = nums.size();
    if(n == 1) return true;
    if(nums[0] == 0) return false;
    if(nums[0] >= n - 1) return true;

    int i = 0;
    while(i < n)
    {
        int k = nums[i] - 1, j = i + 1;
        while(j < n && k > nums[j])
        {
            j++;
            k--;
        }
        i = j;
        if(nums[i] >= n - 1 - i) return true;
        if(nums[i] == 0) return false;
    }

    return false;
}

// striver's approach
bool canJump(vector<int>& nums) {
    int maxIndex = 0;
    int n = nums.size();

    for(int i = 0; i < n; i++)
    {
        if(i > maxIndex) return false;
        maxIndex = max(maxIndex, i + nums[i]);
        if(nums[i] >= n - i - 1) return true;
    }

    return true;
}