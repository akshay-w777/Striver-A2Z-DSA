#include <bits/stdc++.h>
using namespace std;

int singleNumber(vector<int>& nums) {
    for(int i = 0; i < nums.size(); i++)
    {
        bool didAppear = false;
        for(int j = 0; j < nums.size(); j++)
        {
            if(nums[i] == nums[j] && i != j)
            {
                didAppear = true;
                break;
            }
        }
        if(!didAppear) return nums[i];
    }

    return -1;
}

// O(32N)/O(1)
int singleNumber(vector<int>& nums) {
    int ans = 0;

    for(int bitIndex = 0; bitIndex < 32; bitIndex++)
    {
        int cnt = 0;
        for(int i = 0; i < nums.size(); i++)
        {
            if(nums[i] & (1 << bitIndex)) cnt++;
        }
        
        if(cnt % 3 == 1) ans = ans | (1 << bitIndex); 
    }

    return ans;
}

// sorting based approach | O(N logN) | O(1)
int singleNumber(vector<int>& nums) {
    sort(nums.begin(), nums.end());

    for(int i = 1; i < nums.size(); i += 3)
    {
        if(nums[i] != nums[i-1] || nums[i] != nums[i+1]) return nums[i-1];
    }

    return nums[nums.size() - 1];
}

// optimal bucket approach | O(N)/O(1)
int singleNumber(vector<int>& nums) {
    int ones = 0, twos = 0;
    for(int i = 0; i < nums.size(); i++)
    {
        ones = (ones ^ nums[i]) & ~twos;
        twos = (twos ^ nums[i]) & ~ones;
    }

    return ones;
}