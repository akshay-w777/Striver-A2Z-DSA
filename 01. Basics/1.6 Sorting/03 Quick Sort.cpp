#include <bits/stdc++.h>
using namespace std;

int f(int arr[], int l, int h)
{
    int pivot = arr[l];
    int i = l, j = h;

    while(i<j)
    {
        while(arr[i] <= pivot && i <= h - 1)
        {
            i++;
        }

        while(arr[j] >= pivot && j >= l + 1)
        {
            j--;
        }

        if(i<j) swap(arr[i], arr[j]); 
    }
        
    swap(arr[l], arr[j]); // swap pivot
    return j;

}

void quickSort(int arr[], int l, int h)
{
    if(l < h)
    {
        int partitionIndex = f(arr, l, h);
        quickSort(arr, l, partitionIndex - 1);
        quickSort(arr, partitionIndex + 1, h);
    }
}
int main()
{
    int arr[] = {4, 2, 1, 5, 6, 7, 19, 2, 12};

    quickSort(arr, 0, 8);

    for(int x:arr)
        cout << x << " ";
}