#include <bits/stdc++.h>
using namespace std;

int stud(vector<int> &arr, long long limit) {
    int students = 1;
    long long pages = 0;

    for (int x : arr) {
        if (pages + x <= limit) {
            pages += x;
        } else {
            students++;
            pages = x;
        }
    }

    return students;
}

int findPages(vector<int> &arr, int k) {
    int n = arr.size();

    if (k > n) return -1;

    long long low = *max_element(arr.begin(), arr.end());
    long long high = 0;

    for (int x : arr)
        high += x;

    while (low <= high) {
        long long mid = low + (high - low) / 2;

        if (stud(arr, mid) <= k)
            high = mid - 1;
        else
            low = mid + 1;
    }

    return low;
}