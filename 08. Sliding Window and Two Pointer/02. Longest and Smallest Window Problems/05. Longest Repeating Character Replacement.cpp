#include <bits/stdc++.h>
using namespace std;

// Type Aliases
using ll = long long;

using pii = pair<int, int>;
using pll = pair<ll, ll>;

using vi = vector<int>;
using vll = vector<ll>;
using vc = vector<char>;
using vs = vector<string>;
using vb = vector<bool>;

using vvi = vector<vi>;
using vvc = vector<vc>;
using vpii = vector<pii>;

using mi = map<int, int>;
using mll = map<ll, ll>;
using mci = map<char, int>;

using si = set<int>;
using sll = set<ll>;
using msi = multiset<int>;

using umi = unordered_map<int, int>;
using usi = unordered_set<int>;

// Priority Queues
template<typename T>
using maxpq = priority_queue<T>;

template<typename T>
using minpq = priority_queue<T, vector<T>, greater<T>>;

// Constants
constexpr int MOD = 1000000007;
constexpr int MOD2 = 998244353;

// General Macros
#define vec(type, name) vector<type> name
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back
#define eb emplace_back

// STL Macros
#define acc(x) accumulate(all(x), 0LL)
#define maxi(x) (*max_element(all(x)))
#define mini(x) (*min_element(all(x)))
#define srt(x) sort(all(x))
#define rsrt(x) sort(rall(x))
#define rev(x) reverse(all(x))

// Loop Macros
#define f0(i, n) for(int i = 0; i < (n); i++)
#define f1(i, n) for(int i = 1; i < (n); i++)
#define fx(i, x, n) for(int i = (x); i < (n); i++)
#define rf0(i, n) for(int i = (int)(n)-1; i >= 0; i--)
#define rfx(i, x, n) for(int i = (x); i >= (n); i--)
#define each(x, v) for(auto &x : (v))

// Input and Output
template<typename T>
void input(vector<T> &v)
{
    for(auto &x : v) cin >> x;
}

template<typename T>
void print(const vector<T> &v)
{
    for(const auto &x : v) cout << x << " ";
    cout << '\n';
}

// Min and Max Updates
template<typename T>
bool chmin(T &a, const T &b)
{
    if(b < a)
    {
        a = b;
        return true;
    }
    return false;
}

template<typename T>
bool chmax(T &a, const T &b)
{
    if(b > a)
    {
        a = b;
        return true;
    }
    return false;
}

// 1. Brute Force
// TC: O(N² + 26N) ≈ O(N²)
// SC: O(26) ≈ O(1)

int characterReplacement1(string s, int k)
{
    int n = sz(s), maxLen = 0;

    f0(i, n)
    {
        vi hash(26, 0);
        int maxVal = 0;

        fx(j, i, n)
        {
            int h = s[j] - 'A';
            hash[h]++;
            maxVal = max(maxVal, hash[h]);

            int len = j - i + 1;
            if(len - maxVal <= k) maxLen = max(maxLen, len);
            else break;
        }
    }

    return maxLen;
}


// 2. Better - Sliding Window (while)
// TC: O(26N + 26N) = O(52N) ≈ O(N)
// SC: O(26) ≈ O(1)

int characterReplacement2(string s, int k)
{
    int n = sz(s), maxLen = 0;
    vi hash(26, 0);
    int l = 0, r = 0;

    while(r < n)
    {
        hash[s[r] - 'A']++;

        int maxVal = maxi(hash);

        while(r - l + 1 - maxVal > k)
        {
            hash[s[l] - 'A']--;
            l++;
            maxVal = maxi(hash);
        }

        if(r - l + 1 - maxVal <= k) chmax(maxLen, r - l + 1);

        r++;
    }

    return maxLen;
}


// 3. Better - Sliding Window (if)
// TC: O(26N + 26N) = O(52N) ≈ O(N)
// SC: O(26) ≈ O(1)

int characterReplacement3(string s, int k)
{
    int n = sz(s), maxLen = 0;
    vi hash(26, 0);
    int l = 0, r = 0;

    while(r < n)
    {
        hash[s[r] - 'A']++;

        int maxVal = maxi(hash);

        if(r - l + 1 - maxVal > k)
        {
            hash[s[l] - 'A']--;
            l++;
            maxVal = maxi(hash);
        }

        if(r - l + 1 - maxVal <= k) chmax(maxLen, r - l + 1);

        r++;
    }

    return maxLen;
}


// 4. Optimised - Recalculate maxVal only while shrinking
// TC: O(N + 26N + 26) ≈ O(N)
// SC: O(26) ≈ O(1)

int characterReplacement4(string s, int k)
{
    int n = sz(s), maxLen = 0, maxVal = 0;
    vi hash(26, 0);
    int l = 0, r = 0;

    while(r < n)
    {
        hash[s[r] - 'A']++;

        chmax(maxVal, hash[s[r] - 'A']);

        if(r - l + 1 - maxVal > k)
        {
            hash[s[l] - 'A']--;
            l++;
            maxVal = maxi(hash);
        }

        if(r - l + 1 - maxVal <= k) chmax(maxLen, r - l + 1);

        r++;
    }

    return maxLen;
}


// 5. Optimal - Maintain historical maximum frequency
// TC: O(N + 26) ≈ O(N)
// SC: O(26) ≈ O(1)

int characterReplacement5(string s, int k)
{
    int n = sz(s), maxLen = 0, maxVal = 0;
    vi hash(26, 0);
    int l = 0, r = 0;

    while(r < n)
    {
        hash[s[r] - 'A']++;

        chmax(maxVal, hash[s[r] - 'A']);

        if(r - l + 1 - maxVal > k)
        {
            hash[s[l] - 'A']--;
            l++;
        }

        if(r - l + 1 - maxVal <= k) chmax(maxLen, r - l + 1);

        r++;
    }

    return maxLen;
}

