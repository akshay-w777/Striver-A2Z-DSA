#include <bits/stdc++.h>
using namespace std;

// Better: TC O(n^2) | SC O(1)
int maxSubArrySumB(vector <int> &nums)
{
    int n = nums.size();
    int maxSum = INT_MIN;


    for(int i = 0; i < n; i++)
    {
        int sum = 0;
        for(int j = i; j < n; j++)
        {
            sum += nums[j];

            if(sum > maxSum) maxSum = sum;
        }
    }

    return maxSum;
}

vector <int> maxSubarraySumO(vector <int> & nums)
{
    int maxSum = INT_MIN, sum = 0;
    int startIndex, endIndex;

    for(int i = 0; i < nums.size(); i++)
    {

        if(sum == 0) startIndex = i;

        sum += nums[i];
        
        if(sum > maxSum)
        {
            maxSum = sum;
            endIndex = i;
        }
        
        if(sum < 0) {
            sum = 0;
        }
    }

    cout << "Max Subarray Sum: " << maxSum << endl;
    
    vector <int> maxSubarray;

    for(int i = startIndex; i <= endIndex; i++)
    {
        maxSubarray.emplace_back(nums[i]);
    }

    return maxSubarray;

}

int main()
{

    vector <int> nums = {-2, -3, 4, -1, -2, 1, 5, -3};

    vector <int> sa = maxSubarraySumO(nums);

    for(int x:sa) cout << x << " ";
    cout << endl;
    

    return 0;
}