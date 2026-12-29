#include <bits/stdc++.h>
using namespace std;

#define vec(type, name) vector<type> name
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define pb push_back
#define f0(i, n) for(int i = 0; i < (n); i++)
#define f1(i, n) for(int i = 1; i < (n); i++)
#define fx(i, x, n) for(int i = (x); i < (n); i++)
#define arr nums

using ll = long long;
using mi = map<int, int>;
using vi = vector<int>;
using vll = vector<long long>;
using pii = pair<int,int>;

void printMat(vector <vector <int>> v)
{
    int n = v.size();

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cout << v[i][j] << " ";
        }
        cout << endl;
    }
}

void rotateBy90(vector <vector<int>> &v)
{
    // taking transpose
    int n = v.size();

    for(int i = 0; i < n; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            swap(v[i][j], v[j][i]);
        }
    }


    for(int i = 0; i < v.size(); i++)
    {
        reverse(v[i].begin(), v[i].end());
    }

    // reverse rows if you have to rotate clockwise and columns if you have to rotate anticlockwise


}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    vector <vector<int>> v = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9},
    };

    printMat(v);


    rotateBy90(v);
    cout << "rotate: " << endl;
    printMat(v);

    return 0;
}