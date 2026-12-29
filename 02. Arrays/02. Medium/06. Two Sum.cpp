#include <bits/stdc++.h>
using namespace std;

// Brute force - O(n^2)
vector <int> twoSum(vector <int> &arr, int target)
{
    int n = arr.size();

    for(int i = 0; i < n; i++)
    {
        for(int j = i; j < n; j++)
 

        {
            if(arr[i] + arr[j] == target) 
            {
                return {i, j};
            }
        }
    }

    return {-1, -1};
}

// Optimal: O(n logn)
vector<int> twoSumoptimal(vector<int>& nums, int target) {
    map <int, int> m;
    int n = nums.size();

    for(int i = 0; i < n; i++)
    {
        int rem = target - nums[i];
        if(m.find(rem) != m.end() && m[rem] != i)
        {
            return {i, m[rem]};
        }
        else m[nums[i]] = i;
    }

    return {-1, -1}; 
}

// Two give a answer whether a pair exists or not which adds upto target
vector <int> twoSumYN(vector<int>& nums, int target)
{
    int n = nums.size();
    int left = 0, right = n - 1;

    

}



int main()
{



}