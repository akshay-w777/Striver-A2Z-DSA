#include <bits/stdc++.h>
using namespace std;

void merge(int arr[], int l, int m, int h)
{
    int left = l, right = m+1;
    vector <int> temp;
    while(left<=m && right<=h)
    {
        if(arr[left] <= arr[right]) 
        {
            temp.emplace_back(arr[left]);
            left++;
        } else
        {
            temp.emplace_back(arr[right]);
            right++;
        }
    }

    while(left<=m) // if any elements are left
    {
        temp.emplace_back(arr[left]);
        left++;
    }

    while(right<=h) // if any elements are left
    {
        temp.emplace_back(arr[right]);
        right++;
    }

    for(int i = l; i <=h; i++)
    {
        arr[i] = temp[i-l]; // temp will always have index from 0
    }

}

void mergeSort(int arr[], int l, int h)
{
    if(l>=h) return;
    int m = (l+h)/2;
    mergeSort(arr, l, m);
    mergeSort(arr, m+1, h);
    merge(arr, l, m, h);
    
}

int main()
{

    int arr[] = {4, 2, 1, 5, 6, 7, 19, 2, 12};
    int n = sizeof(arr)/sizeof(int);

    mergeSort(arr, 0, n-1);

    for(int x:arr)
    {
        cout << x << " ";
    }
    
}