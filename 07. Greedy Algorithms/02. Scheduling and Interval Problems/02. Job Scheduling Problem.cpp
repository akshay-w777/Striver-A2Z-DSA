#include <bits/stdc++.h>
using namespace std;


// O(n^2)
vector<int> jobSequencing(vector<int> &deadline, vector<int> &profit) {
    int n  = deadline.size();
    vector <pair<int, int>> jobs;
    
    for(int i = 0; i < n; i++)
    {
        jobs.push_back({deadline[i], profit[i]});
    }
    
    // sort(jobs.begin(), jobs.end(), [](pair <int, int> &a, pair <int, int> &b)
    //         {
    //             return a.second > b.second;
    //         }
    // );
    
    sort(jobs.begin(), jobs.end(), [](const auto& a, const auto& b)
    {
        return a.second > b.second;
    });
    
    int max_deadline = *max_element(deadline.begin(), deadline.end());
    vector <int> ans(max_deadline, 0);
    
    int max_profit = 0, max_jobs = 0;
    
    for(int i = 0; i < n; i++)
    {
        for(int j = jobs[i].first - 1; j >= 0; j--)
        {
            if(ans[j] == 0)
            {
                ans[j] = jobs[i].second;
                max_profit += jobs[i].second;
                max_jobs++;
                break;
            }
        }

        if(max_jobs == max_deadline) break;
    }
    
    return {max_jobs, max_profit};
    
}




/* 
set <int> slots;
for(int i = 1; i <= max_deadline; i++) slots.insert(i);

for(int i = 0; i < n; i++)
{
    auto it = slots.upper_bound(jobs[i].first);
    
    if (it == slots.begin()) continue;
    
    it--;
    slots.erase(it);
    max_profit += jobs[i].second;
    max_jobs++;
    
    if(slots.empty()) break;
} 
*/


