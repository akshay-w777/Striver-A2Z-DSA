#include <bits/stdc++.h>
using namespace std;

void selectionSort(int arr[], int n)
{
    /*
    # Selection Sort:
    - Selection Sort is a simple comparison-based sorting algorithm in which the smallest element from the unsorted part of the array is selected and swapped with the first element of the unsorted part.

    # Working Principle
    - The array is divided into two parts:
    1. Sorted part (initially empty)
    2. Unsorted part

    In each pass:
    - Find the minimum element from the unsorted part.
    - Swap it with the first element of the unsorted part.
    - The size of the sorted part increases after every pass.

    - TC is O(n^2) in best/average/wrost case scenario

    - Slection Sort is not stable
    */
    for(int i = 0; i < n-1; i++)
    {
        int mini = i; // minimim index
        for(int j = i; j < n; j++)
        {
            if(arr[j] < arr[mini])
            {
                mini = j;
            }
        }
        swap(arr[i], arr[mini]);
    }
}

void bubbleSort(int arr[], int n)
{
    /*
    Bubble Sort: 
    We have to make two loops
    - first for passes | for n element there are n - 1 passes
    - second for swapping - if(arr[j] > arr[j+1]) swap these two
    and there is no need to check for last element after first pass target element will go to last element
    and then in second pass second largest will to to second last - so we don't have to check if second last is greater than or not than last - and this goes on and on so inner loop will run till n - 1 - i
    
    - Time Complexity(WC/Average Case):
    i = 0 -> n - 1 operation
    i = 1 -> n - 2 operation
    i = 2 -> n - 3 operation
    .
    .
    .
    .
    .
    i = n-2 -> 1 operation

    Total: (n-1) + (n-2) + (n-3) + ..... 1 = n(n-1)/2 = n^2/2 - n/2 = O(n^2)
    Max no of swaps in Wrost Case = no of operation in worst case = n(n-1)/2

    - Optimisation:
    - Check after every pass if array is sorted or not | make a flag at start of every pass make flag true and if swapping happens then mark the flag false and if swapping doesn't happens doesn't mark the flag false
    - after everthing pass check if flag is true if it is so then break the loop
    - TC in best case: O(n)
    
    
    - Space Complexity of Bubbule Sort: O(1)

    */
    for(int i = 0; i < n-1; i++)
    {
        bool didSwap = false;
        for(int j = 0; j < n-i-1; j++)
        {
            if(arr[j] > arr[j+1]) 
            {
                swap(arr[j], arr[j+1]);
                didSwap = true;
            }
        }

        if(didSwap == false) break;
    }

}

void insertionSort(int arr[], int n)
{
    /*
    # Insertion Sort:
    - Insertion Sort is a simple comparison-based sorting algorithm in which elements are taken one by one and inserted into their correct position in the already sorted part of the array.

    # Working Principle
    - The array is divided into two parts:
    1. Sorted part (initially contains the first element)
    2. Unsorted part

    -> In each pass:
    - Pick one element from the unsorted part.
    - Compare it with elements in the sorted part.
    - Shift all larger elements to the right.
    - Insert the element at its correct position.

    - TC: Wrost Case/Avg Case: O(n^2)
        Best Case: O(n)

    - It is a stable sort
*/

    for(int i = 0; i < n - 1; i++)
    {
        int j = i;
        while(j>0 && arr[j-1] > arr[j])
        {
            swap(arr[j], arr[j-1]);
            j--;
        }
    }
}

int main()
{
    int arr[] = {9, 2, 3, 1, 4, 2, 1, 10, 12};
    int n = sizeof(arr)/sizeof(int);

    insertionSort(arr, n);

    for(int x:arr)
        cout << x << " "; 
    
    
    

    return 0;
}       