#include <bits/stdc++.h>
using namespace std;

int secondLargest(int arr[], int n)
{
    int max = INT_MIN, smax = INT_MIN;

    for(int i = 0; i < n; i++)
    {
        if(arr[i] > max)
        {
            smax = max;
            max = arr[i];
        } else if(arr[i] > smax && arr[i] != max)
        {
            smax = arr[i];
        }
    }

    if(smax == INT_MIN) return -1; // return -1 if there is no maximum element
    return smax;
}

bool isSorted(int arr[], int n)
{
    for(int i = 0; i < n - 1 ; i++) // remember to go till n - 1 otherwise it will show error
    {
        if(arr[i+1] < arr[i]) return false;
    }

    return true;
}

int removeDuplicates(int arr[], int n)
{
   // https://leetcode.com/problems/remove-duplicates-from-sorted-array/
    int i = 0;
    for(int j = 1; j<n; j++)
    {
        if(arr[j] != arr[i])
        {
            arr[i+1] = arr[j];
            i++;
        }
    }
    return i+1; // no of dupicates elements
}

int main()
{


    


}