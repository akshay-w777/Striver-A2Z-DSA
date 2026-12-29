#include <bits/stdc++.h>
using namespace std;

#define vec(type, name) vector<type> name
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define acc(x) accumulate((x).begin(), (x).end(), 0)
#define pb push_back
#define f0(i, n) for(int i = 0; i < (n); i++)
#define f1(i, n) for(int i = 1; i < (n); i++)
#define fx(i, x, n) for(int i = (x); i < (n); i++)

using ll = long long;
using mi = map<int, int>;
using vi = vector<int>;
using vll = vector<long long>;
using pii = pair<int,int>;

double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
    int n1 = sz(nums1);
    int n2 = sz(nums2);

    vector <int> merged;

    int i = 0, j = 0;

    while(i < n1 && j < n2)
    {
        if(nums1[i] <= nums2[j])
        {
            merged.pb(nums1[i]);
            i++;
        } else 
        {
            merged.pb(nums2[j]);
            j++;
        }
    }

    while(i < n1)
    {
            merged.pb(nums1[i]);
            i++;
    }

    while(j < n2)
    {
        merged.pb(nums2[j]);
        j++;
    }
    if((n1+n2) % 2 == 1) return (double)merged[(n1+n2)/2];
    else return (double)(merged[(n1+n2)/2 - 1] + merged[(n1+n2)/2])/2;
}

double findMedianSortedArraysbetter(vector<int>& nums1, vector<int>& nums2) {
    int n = nums1.size(), m = nums2.size();
    int total = n + m;

    int i = 0, j = 0;
    int prev = 0, curr = 0;

    for (int cnt = 0; cnt <= total / 2; cnt++) {
        prev = curr;

        if (i < n && (j >= m || nums1[i] <= nums2[j]))
            curr = nums1[i++];
        else
            curr = nums2[j++];
    }

    return (total % 2) ? curr : (prev + curr) / 2.0;
}

double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

    if (nums1.size() > nums2.size())
        return findMedianSortedArrays(nums2, nums1);

    int n1 = nums1.size();
    int n2 = nums2.size();

    int low = 0, high = n1;

    while (low <= high) {

        int cut1 = low + (high - low) / 2;
        int cut2 = (n1 + n2 + 1) / 2 - cut1;

        int left1 = (cut1 == 0) ? INT_MIN : nums1[cut1 - 1];
        int left2 = (cut2 == 0) ? INT_MIN : nums2[cut2 - 1];

        int right1 = (cut1 == n1) ? INT_MAX : nums1[cut1];
        int right2 = (cut2 == n2) ? INT_MAX : nums2[cut2];

        if (left1 <= right2 && left2 <= right1) {

            if ((n1 + n2) % 2 == 0)
                return (max(left1, left2) + min(right1, right2)) / 2.0;

            return max(left1, left2);
        }

        else if (left1 > right2)
            high = cut1 - 1;
        else
            low = cut1 + 1;
    }

    return 0.0;
}

