#include <bits/stdc++.h>
using namespace std;

// https://leetcode.com/problems/missing-number/
int missingNumberbrute(vector <int> &nums)
{
    for(int i = 0; i < nums.size(); i++)
    {
        bool exist = false;
        for(int j = 0; j < nums.size(); j++)
        {
            if(nums[j] == i+1) exist = true;
        }
            if(!exist) return i+1;
    }

    return 1;
    // TC: O(n^2) | SC: O(1)
}
/* int missingNumberbetter(vector <int> &nums)
{
    int n = nums.size()+1;
    int hash[n];
    for(int i = 0; i < nums.size(); i++)
    {
        hash[nums[i]]++;
    }

    for(int i = 1; i < nums.size()+1; i++)
    {
        if(hash[i] == 0) return i; 
    }

    return 1;

    // TC: O(2n) = O(N) and SC: O(N)

}
*/
int missingNumberOptimal(vector <int> &nums)
{
    int n = nums.size() + 1;
    int sum1 = n * (n+1) / 2;
    int sum2 = 0;

    for(int x:nums)
        sum2 += x;
    
    return (sum1-sum2);
    
    /* 
    - TC: O(N)
    - SC: O(1) 
    */
}
int missingNumberOptimal2(vector <int> &nums)
{
    int n = nums.size();
    
    int xor1 = 0, xor2 = 0;
    for(int i = 0; i < n; i++)
    {
        xor1 = xor1 ^ nums[i];
        xor2 = xor2 ^ (i+1);
    }

    xor2 = xor2 ^ (n+1);

    return (xor1 ^ xor2);
    /* 
    - TC: O(N)
    - SC: O(1)
    - But it is a bit better before if array size is to big then the sum must be big and we have to store element in bigger datatypes like long or long long which takes slightly more space
     */
}

// https://leetcode.com/problems/max-consecutive-ones/
int findMaxConsecutiveOnes(vector<int>& nums) {
        int max = 0, max1 = 0;
        for(int i = 0; i < nums.size(); i++)
        {
            if(nums[i] == 1) max1++;
            else if(max1>max)
            {
                max = max1;
                max1 = 0;
            } else max1 = 0;
        }

        if(max1>max) max = max1;

        return max;
}

// https://leetcode.com/problems/single-number/
int singleNumberbrute(vector <int> &nums)
{
    for(int i = 0; i < nums.size(); i++)
    {
        bool isDouble = false;
        for(int j = 0; j < nums.size(); j++)
        {
            if(nums[i] == nums[j] && i!=j)
            {
                isDouble = true;
                break;
            }
        }
        if(!isDouble) return nums[i];
    }

    return -1;
    /* TC: O(N^2) */

}
int singleNumberbetter(vector <int> &nums)
{
    map <long long int, int> m;

    for(int i = 0; i < nums.size(); i++)
        m[nums[i]]++;
    
    for(auto it:m)
    {
        if(it.second == 1) return it.first;
    }

    return -1;
} 
int singleNumber(vector<int>& nums) {
    int xor1 = 0;
    for(int i = 0; i < nums.size(); i++)
    {
        xor1 = xor1 ^ nums.at(i);
    }

    return xor1;
}



int main()
{

    vector <int> arr = {1, 1, 3, 4, 3, 6, 4, 7, 6};
    int n = 6;

    cout << singleNumberbetter(arr);




}