#include <bits/stdc++.h>
using namespace std;

// burte - O(n^2)
int majorityElement(vector <int> &nums)
{
    int n = nums.size();
    for(int i = 0; i < nums.size(); i++)
    {
        int count = 0;
        for(int j = 0; j < nums.size(); j++)
        {
            if(nums[j] == nums[i]) count++;
        }
        
        if(count > n/2) return nums[i];
    }

    return -1;
}

// Better: O(n logn) | SC: O(n)
int majorityElementB(vector <int> &nums)
{
    int n = nums.size();
    map <int, int> m;

    for(int i = 0; i < n; i++)
    {
        m[nums[i]]++;
    }

    for(auto it:m)
    {
        if(it.second > n/2) return it.first;
    }
    return -1;
}

// Better: O(n logn) | SC: O(1)
int majorityElementB2(vector <int> &nums)
{
    int n = nums.size();
    if(n==1) return nums[0];

    sort(nums.begin(), nums.end());

    int count = 1;
    for(int i = 0; i < n-1; i++)
    {
        if(nums[i+1] == nums[i])
        {
            count++;
            if(count > n/2) return nums[i];
        } else count = 1;
    }

    return -1;
}

int majorityElementO(vector <int> &nums)
{
    int n = nums.size();
    int count = 0, majEl;

    for(int i = 0; i < n; i++)
    {
        if(count == 0)
        {
            majEl = nums[i];
            count = 1;
        } else if(nums[i] == majEl) count++;
        else count--;
    }

    int count2 = 0;

    for(int i = 0;i < n; i++)
    {
        if(nums[i] == majEl) count2++;
    }

    if(count2 > n/2) return majEl;
    else return -1;

}

int main()
{

    vector <int> arr = {1};

    cout << majorityElementO(arr) << endl;



}