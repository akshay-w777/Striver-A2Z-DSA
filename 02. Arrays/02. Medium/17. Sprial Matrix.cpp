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
using pii = pair<int, int>;

vector <int> spiralMatrix(vector <vector<int>> matrix)
{

    vi ans;
    int m = matrix.size(), n = matrix[0].size();


    int top = 0;
    int bottom = m - 1;
    int left = 0;
    int right = n - 1;

while(top <= bottom && left <= right)
{
    // left -> right
    for(int j = left; j <= right; j++)
        ans.pb(matrix[top][j]);
    top++;

    // top -> bottom
    for(int i = top; i <= bottom; i++)
        ans.pb(matrix[i][right]);
    right--;

    if(top <= bottom)
    {
        // right -> left
        for(int j = right; j >= left; j--)
            ans.pb(matrix[bottom][j]);
        bottom--;
    }

    if(left <= right)
    {
        // bottom -> top
        for(int i = bottom; i >= top; i--)
            ans.pb(matrix[i][left]);
        left++;
    }
}
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    

    return 0;
}