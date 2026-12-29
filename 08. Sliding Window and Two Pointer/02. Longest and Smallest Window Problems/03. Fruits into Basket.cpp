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




int totalFruit(vector<int>& fruits) {
    int n = sz(fruits), maxFruits = 0;

    f0(i, n)
    {
        int fruit1 = fruits[i], fruit2 = -1;
        fx(j, i, n)
        {
            if(fruits[j] != fruit1 && fruits[j] != fruit2)
            {
                if(fruit2 == -1) fruit2 = fruits[j];
                else break;
            }

            maxFruits = max(maxFruits, j - i + 1);
        }
    }

    return maxFruits;
    
}

int totalFruit(vector<int>& fruits) {
    int n = fruits.size();
    mi mpp;

    int l = 0, r = 0, maxFruits = 0;

    while(r < n)
    {
        mpp[fruits[r]]++;

        while (mpp.size() > 2)
        {
            mpp[fruits[l]]--;
            if(mpp[fruits[l]] == 0) mpp.erase(fruits[l]);
            l++;
        }

        if(mpp.size() <= 2) maxFruits = max(maxFruits, r - l + 1);
        r++;
    }

    return maxFruits;
}

int totalFruit(vector<int>& fruits) {
    int n = fruits.size();
    mi mpp;

    int l = 0, r = 0, maxFruits = 0;

    while(r < n)
    {
        mpp[fruits[r]]++;

        if(mpp.size() > 2)
        {
            mpp[fruits[l]]--;
            if(mpp[fruits[l]] == 0) mpp.erase(fruits[l]);
            l++;
        }

        if(mpp.size() <= 2) maxFruits = max(maxFruits, r - l + 1);
        r++;
    }

    return maxFruits;
}

int totalFruit(vector<int>& fruits) {
    int n = sz(fruits);
    int b1 = 0, b1_last = 0, b1_frt = fruits[0];
    
    while(b1 < n && fruits[b1] == b1_frt) b1++;
    if(b1 == n) return n;
    b1--;

    int b2 = b1 + 1, b2_last = b2, b2_frt = fruits[b2];
    while(b2 < n && fruits[b2] == b2_frt) b2++;
    b2--;

    int maxFruits = b2 + 1, i = b2+1;

    while(i < n)
    {
        if(fruits[i] == b1_frt) b1 = i;
        else if(fruits[i] == b2_frt) b2 = i;
        else 
        {
            if(b1 > b2) 
            {
                b1_last = b2 + 1;
                b2 = i;
                b2_frt = fruits[i];
                b2_last = i;
            } else 
            {
                b2_last = b1 + 1;
                b1 = i;
                b1_frt = fruits[i];
                b1_last = i;
            }
        }

        int fruits = max(b1, b2) - min(b1_last, b2_last) + 1;
        maxFruits = max(maxFruits, fruits);
        i++;
    }

    return maxFruits;
}
