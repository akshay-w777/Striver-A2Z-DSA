#include <bits/stdc++.h>
using namespace std;

/* 
Why use static in custom comprator when writing code inside a class?

A non-static member function requires an implicit this pointer (an associated object), whereas sort() expects a comparator that can be called directly with two elements.

Declaring the comparator static removes the requirement of an object, allowing it to be passed directly to sort().

- Inside a class: Use static bool when passing the comparator directly to sort().
- Outside a class: Normal `bool` is sufficient.

--------------------------------------------------------------------------------------

- For comprators
1. Return true when it is in correct order
2. A custom comparator should use strict comparisons (< or >), not <= or >=. It must return false when comparing an element with itself.

*/
 
static bool cmp(const pair<int, int> &a, const pair<int, int> &b)
{
    return (double)a.first / a.second >
            (double)b.first / b.second;
}

double fractionalKnapsack(vector<int>& val, vector<int>& wt, int capacity)
{
    int n = val.size();
    vector<pair<int, int>> items;

    for(int i = 0; i < n; i++)
    {
        items.push_back({val[i], wt[i]});
    }

    sort(items.begin(), items.end(), cmp);

    int w = capacity;
    double profit = 0;

    for(int i = 0; i < n && w > 0; i++)
    {
        if(items[i].second <= w)
        {
            profit += items[i].first;
            w -= items[i].second;
        }
        else
        {
            profit += (double)w * items[i].first / items[i].second;
            break;
        }
    }

    return profit;
}
