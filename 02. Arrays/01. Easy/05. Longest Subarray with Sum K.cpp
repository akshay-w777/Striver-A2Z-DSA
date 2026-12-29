#include <bits/stdc++.h>
using namespace std;

// Only positive burte 
int longestSubrraywithSumK(vector <int> &nums, int k)
{
    int maxLength = 0;
    for(int i = 0; i < nums.size(); i++)
    {
        int sum = 0;
        for(int j = i; j < nums.size() && sum <=k; j++)
        {
            sum += nums.at(j);

            if(sum == k)
            {
                maxLength = max(maxLength, j - i + 1);
            }
        }
    }
    return maxLength;
}


/*
TC: O(n^2)
 */

// optimal for positive
int longestSubPositive(vector <int> arr, int k)
{
    int left = 0, right = 0, maxLength = 0;
    int sum = arr[0];
    int n = arr.size();

    while(right < n)
    {
        while(left <= right && sum > k)
        {
            sum -= arr[left];
            left++;
        }

        if(sum == k) maxLength = max(maxLength, right - left + 1);


        right++;
        if(right < n) sum += arr[right];
    }
}

// TC: O

// longest subarray with sum k - positive and negative

int longestSubarray(vector<int>& arr, int k) {
    
    int sum = 0, maxLength = 0;
    map <int, int> m;
    
    for(int i = 0; i < arr.size(); i++)
    {
        sum += arr[i];
        
        if(sum == k) maxLength = max(maxLength, i+1);
        
        int rem = sum - k;
        
        if(m.find(rem) != m.end())
        {
            int length =  i - m[rem];
            maxLength = max(maxLength, length);
        }
        
        if(m.find(sum) == m.end())
        {
            m[sum] = i;
        }
    }
    
    return maxLength;
    
}



int main()
{

    vector <int> nums = {1, 2, 3, 1, 1, 1, 0, 1, 2, 1, 1, 0, 0, 0, 4, 2, 3};

    cout << longestSubrraywithSumK(nums, 4) << endl;


    
}