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

int candy(vector<int>& ratings) {
    int n = sz(ratings);
    int g = n;
    vi ans(n, 0);

    f0(i, n)
    {
        int left = (i==0) ? INT_MAX : ratings[i-1];
        int right = (i==n-1) ? INT_MAX : ratings[i+1];

        if(ratings[i] <= left && ratings[i] <= right) 
        {
            ans[i] = 1;
            g--;
        }
    }

    while(g)
    {
        int j = n - 1;
        f0(i, n)
        {
            if(ans[i] == 0)
            {
                int left = (i==0) ? INT_MAX : ratings[i-1];
                int right = (i==n-1) ? INT_MAX : ratings[i+1];
                
                int left_no = (i==0) ? -1 : ans[i-1];
                int right_no = (i==n-1) ? -1 : ans[i+1];


                if(left_no && right_no)
                {

                    if(ratings[i] == left)
                    {
                        if(left_no > right_no) ans[i] = right_no+1;
                        else ans[i] = max(left_no, right_no) + 1;
                    } else if(ratings[i] == right)
                    {
                        if(right_no > left_no) ans[i] = left_no+1;
                        else ans[i] = max(left_no, right_no) + 1;
                    } else ans[i] = max(left_no, right_no) + 1;
                    
                    g--;
                    if(g==0) break;
                } else if(left_no)
                {
                    if(ratings[i] <= right) 
                    {
                        if(ratings[i] == left) ans[i] = left_no;
                        else ans[i] = left_no + 1;
                        g--;
                        if(g==0) break;
                    }
                } else if(right_no)
                {
                    if(ratings[i] <= left)
                    {                            
                        if(ratings[i] == right) ans[i] = right_no;
                        else ans[i] = right_no + 1;
                        g--;
                        if(g==0) break;
                    }
                }
            }

            if(ans[j] == 0)
            {
                int left = (j==0) ? INT_MAX : ratings[j-1];
                int right = (j==n-1) ? INT_MAX : ratings[j+1];
                
                int left_no = (j==0) ? -1 : ans[j-1];
                int right_no = (j==n-1) ? -1 : ans[j+1];


                if(left_no && right_no)
                {

                    if(ratings[j] == left)
                    {
                        if(left_no > right_no) ans[j] = right_no+1;
                        else ans[j] = max(left_no, right_no) + 1;
                    } else if(ratings[j] == right)
                    {
                        if(right_no > left_no) ans[j] = left_no+1;
                        else ans[j] = max(left_no, right_no) + 1;
                    } else ans[j] = max(left_no, right_no) + 1;
                    
                    g--;
                    if(g==0) break;
                } else if(left_no)
                {
                    if(ratings[j] <= right) 
                    {
                        if(ratings[j] == left) ans[j] = left_no;
                        else ans[j] = left_no + 1;
                        g--;
                        if(g==0) break;
                    }
                } else if(right_no)
                {
                    if(ratings[j] <= left)
                    {                            
                        if(ratings[j] == right) ans[j] = right_no;
                        else ans[j] = right_no + 1;
                        g--;
                        if(g==0) break;
                    }
                }
            }
        }
    }

    return acc(ans);
}

// optimal two pointer approach
int candy(vector<int>& ratings) {
    int n = sz(ratings);
    int g = n;
    vi ans(n, 0);

    f0(i, n)
    {
        int left = (i==0) ? INT_MAX : ratings[i-1];
        int right = (i==n-1) ? INT_MAX : ratings[i+1];

        if(ratings[i] <= left && ratings[i] <= right) 
        {
            ans[i] = 1;
            g--;
        }
    }

    int k = 2;
    
    while(k--)
    {
        for (int i = 0, j = n - 1; i < n; i++, j--)
        {
            if(ans[i] == 0)
            {
                int left = (i==0) ? INT_MAX : ratings[i-1];
                int right = (i==n-1) ? INT_MAX : ratings[i+1];
                
                int left_no = (i==0) ? -1 : ans[i-1];
                int right_no = (i==n-1) ? -1 : ans[i+1];


                if(left_no && right_no)
                {

                    if(ratings[i] == left)
                    {
                        if(left_no > right_no) ans[i] = right_no+1;
                        else ans[i] = max(left_no, right_no) + 1;
                    } else if(ratings[i] == right)
                    {
                        if(right_no > left_no) ans[i] = left_no+1;
                        else ans[i] = max(left_no, right_no) + 1;
                    } else ans[i] = max(left_no, right_no) + 1;
                    
                    g--;
                    if(g==0) break;
                } else if(left_no)
                {
                    if(ratings[i] <= right) 
                    {
                        if(ratings[i] == left) ans[i] = left_no;
                        else ans[i] = left_no + 1;
                        g--;
                        if(g==0) break;
                    }
                } else if(right_no)
                {
                    if(ratings[i] <= left)
                    {                            
                        if(ratings[i] == right) ans[i] = right_no;
                        else ans[i] = right_no + 1;
                        g--;
                        if(g==0) break;
                    }
                }
            }

            if(ans[j] == 0)
            {
                int left = (j==0) ? INT_MAX : ratings[j-1];
                int right = (j==n-1) ? INT_MAX : ratings[j+1];
                
                int left_no = (j==0) ? -1 : ans[j-1];
                int right_no = (j==n-1) ? -1 : ans[j+1];


                if(left_no && right_no)
                {

                    if(ratings[j] == left)
                    {
                        if(left_no > right_no) ans[j] = right_no+1;
                        else ans[j] = max(left_no, right_no) + 1;
                    } else if(ratings[j] == right)
                    {
                        if(right_no > left_no) ans[j] = left_no+1;
                        else ans[j] = max(left_no, right_no) + 1;
                    } else ans[j] = max(left_no, right_no) + 1;
                    
                    g--;
                    if(g==0) break;
                } else if(left_no)
                {
                    if(ratings[j] <= right) 
                    {
                        if(ratings[j] == left) ans[j] = left_no;
                        else ans[j] = left_no + 1;
                        g--;
                        if(g==0) break;
                    }
                } else if(right_no)
                {
                    if(ratings[j] <= left)
                    {                            
                        if(ratings[j] == right) ans[j] = right_no;
                        else ans[j] = right_no + 1;
                        g--;
                        if(g==0) break;
                    }
                }
            }
        }
    }

    return acc(ans);
}

int candy(vector<int>& ratings) {
    int n = sz(ratings);
    vi left(n, 0);
    left[0] = 1;
    
    f1(i, n)
    {
        if(ratings[i] > ratings[i-1]) left[i] = left[i-1] + 1;
        else left[i] = 1;
    }

    int right = 1, curr = 1, sum = max(1, left[n-1]);
    for(int i = n - 2; i >= 0; i--)
    {
        if(ratings[i] > ratings[i+1]) curr = right + 1;
        else curr = 1;

        right = curr;
        sum += max(curr, left[i]);
    }

    return sum;
}

// optimal slope approach
int candy(vector<int>& ratings) {
    int n = sz(ratings);
    int sum = 1, i = 1;

    while (i < n) {
        if (ratings[i] == ratings[i - 1]) {
            sum++;
            i++;
            continue;
        }

        int peak = 1;
        while (i < n && ratings[i] > ratings[i - 1]) {
            peak++;
            sum += peak;
            i++;
        }

        int down = 1;
        while (i < n && ratings[i] < ratings[i - 1]) {
            sum += down;
            down++;
            i++;
        }

        if (down > peak) sum += down - peak;
    }

    return sum;
}