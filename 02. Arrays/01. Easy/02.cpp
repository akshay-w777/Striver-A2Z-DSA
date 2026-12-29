#include <bits/stdc++.h>
using namespace std;

void leftRotateBy1(vector <int> &nums) // acw
{
    int temp = nums[0];
    for(int i = 1; i < nums.size(); i++)
    {
        nums[i-1] = nums[i];
    }

    nums[nums.size()-1] = temp;
}

void rightRotateby1(vector<int> &arr) //cw
{
    int temp = arr[arr.size() - 1];
    for(int i = arr.size()-1; i > 0; i--)
    {
        arr[i] = arr[i-1];
    }
    arr[0] = temp;
}

void leftRotatebyDbrute(vector<int> &arr, int d)
{
    d = d % arr.size(); // it is important to do this
    vector <int> temp;
    int n = arr.size();
    for(int i = 0; i < n; i++)
    {
        if(i<d) temp.emplace_back(arr[i]);

        if(i<n-d) arr[i] = arr[i+d];
        else arr[i] = temp[i-(n-d)];
    }

    /*
    TC: O(d) adding into temp
        O(n-d) shifting
        O(d) pushing elements to last
    TC: O(n+d) = O(N)

    SC: O(d) in worst case O(N)
    */
}

void leftRotatebyD(vector <int> &nums, int k)
{
    k = k % nums.size();

    reverse(nums.begin(), nums.begin()+k);
    reverse(nums.begin()+k, nums.end());
    reverse(nums.begin(), nums.end());

    /*
    TC: reverse 1: O(k)
        reverse 2: O(n-k)
        reverse 3: O(n)

    TC: O(2n) slightly greater
    SC: O(1)
    */
}

void rightRotatebyD(vector <int> &nums, int d)
{
    // https://leetcode.com/problems/rotate-array/description/
    d = d % nums.size();
    int n = nums.size();

    reverse(nums.begin(), nums.begin()+n-d);
    reverse(nums.begin()+n-d, nums.end());
    reverse(nums.begin(), nums.end());

}

// https://leetcode.com/problems/move-zeroes/description/
void moveZerosToEndbrute(vector <int> &nums)
{
    vector <int> temp;
    for(int i = 0; i < nums.size(); i++)
    {
        if(nums[i] != 0) temp.emplace_back(nums[i]);
    }

    for(int i = 0; i < nums.size(); i++)
    {
        if(i<temp.size()) nums[i] = temp[i];
        else nums[i] = 0;
    }

    /*
    Time Complexity: O(n + n) = O(2n) = O(n)
    Space Complexity: O(no of non zero numbers) = O(N) (wrost case)
    */
}
void moveZerosToEnd(vector <int> &nums)
{
    int i = 0;
    for( ; i < nums.size(); i++)
    {
        if(nums[i] == 0) 
        {
            break;
        }
    }

    if(i==nums.size()) return;

    for(int j = i+1; j < nums.size(); j++)
    {
        if(nums[j] != 0)
        {
            swap(nums[i], nums[j]);
            i++;
        }
    }

    /*
    TC: O(x) + O(n-x) = O(N) where x is index at which first index is present
    SC: O(1)
     */
}


vector <int> unionOfTwoArraysBrute(vector <int> &arr1, vector <int> &arr2)
{
    // SC: O(n1+n2)
    set <int> s;

    // TC: O(n1.log(n))
    for(int i = 0; i < arr1.size(); i++) s.insert(arr1[i]);
    
    // TC: O(n2.log(n))
    for(int j = 0; j < arr2.size(); j++) s.insert(arr2[j]);

    vector <int> un(s.size());

    int i = 0;
    // TC: O(n1+n2)
    for(auto it = s.begin(); it != s.end(); it++) un[i++] = *it;

    return un;

    /*
    Total TC: O(n1.log(n) + n2.log(n) + n1 + n2)
    SC: O(n1+n2) (for solving the problem) + O(n1+n2) (for returning the answer)
    */
}
vector <int> unionOfTwoArrays(vector <int> &arr1, vector <int> &arr2)
{
    int n1 = arr1.size();
    int n2 = arr2.size();

    int i = 0, j = 0;
    vector <int> unionArr;

    while(i<n1 && j<n2)
    {
        if(arr1[i] <= arr2[j])
        {   
            if(unionArr.size() == 0 || unionArr.back() != arr1[i])
            {
                unionArr.emplace_back(arr1[i]);
            }
            i++;
        } else
        {   
            if(unionArr.size() == 0 || unionArr.back() != arr2[j])
            {
                unionArr.emplace_back(arr2[j]);
            }
            j++;  
        }
    }

    while(i<n1)
    {   
        if(unionArr.size() == 0 || unionArr.back() != arr1[i])
        {
            unionArr.emplace_back(arr1[i]);
        }
        i++;
    }

    while(j<n2)
    {
        if(unionArr.size() == 0 || unionArr.back() != arr2[j])
        {
            unionArr.emplace_back(arr2[j]);
        }
        j++;
    }

    return unionArr;

    /*
    TC: O(n1+n2) 
    SC: O(n1+n2) for returning the answer
    */
}


vector<int> intersection(vector<int> &arr1, vector<int> &arr2) {
    vector <int> intArr;
    int i = 0, j = 0;

    while(i < arr1.size() && j < arr2.size())
    {
        if(arr1[i] == arr2[j])
        {
            if(intArr.size() == 0 || intArr.back() != arr1[i])
            {
                intArr.push_back(arr1[i]);
            }
            i++;
            j++;
        } else if(arr1[i] <= arr2[j])
        {
            i++;
        } else 
        {
            j++;
        }
    }

    return intArr;
    
}


int main()
{

    vector <int> v1 = {1, 1, 2, 3, 4, 5};
    vector <int> v2 = {2, 3, 4, 4, 5};


    cout << endl;
    return 0;
}