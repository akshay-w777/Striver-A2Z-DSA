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

void markRow(vector<vector<int>> &matrix, int i)
{
    for(int j = 0; j < matrix[i].size(); j++)
    {
        if(matrix[i][j] != 0) matrix[i][j] = -1;
    }
}

void markCol(vector<vector<int>> &matrix, int j)
{
    for(int i = 0; i < matrix.size(); i++)
    {
        if(matrix[i][j] != 0) matrix[i][j] = -1;
    }
}

void setZerosbrute(vector<vector<int>> &matrix)
{
    for(int i = 0; i < matrix.size(); i++)
    {
        for(int j = 0; j < matrix[i].size(); j++)
        {
            if(matrix[i][j] == 0)
            {
                markRow(matrix, i);
                markCol(matrix, j);
            }
        }
    }

    for(int i = 0; i < matrix.size(); i++)
    {
        for(int j = 0; j < matrix[i].size(); j++)
        {
            if(matrix[i][j] == -1) matrix[i][j] = 0;
        }
    }
}

void setZerosbetter(vector <vector<int>> matrix, int n, int m)
{
    vector <int> rows(n, 0);
    vector <int> cols(m, 0);

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            if(matrix[i][j] == 0) 
            {
                rows[i] = 1;
                cols[j] = 1;
            }
        }
    }

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            if(rows[i] == 1 || cols[i] == 1) matrix[i][j] = 0;
        }
    }
}

void setZerosoptimal(vector<vector<int>> &matrix, int m, int n) {

    int col0 = 1;
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(matrix[i][j] == 0)
            {
            matrix[i][0] = 0;
            if(j == 0) col0 = 0;
            else matrix[0][j] = 0;
            }
        }
    }

    for(int i = 1; i < m; i++)
    {
        for(int j = 1; j < n; j++)
        {
                if(matrix[i][0] == 0 || matrix[0][j] == 0) matrix[i][j] = 0;
        }
    }

    if(matrix[0][0] == 0)
    {
        for(int j = 0; j < n; j++) matrix[0][j] = 0;
    }

    if(col0 == 0) 
    {
        for(int i = 0; i < m; i++) matrix[i][0] = 0;
    }

}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    vector<vector<int>> v1 = {
        {1, 1, 1, 1},
        {1, 0, 0, 1},
        {1, 1, 0, 1},
        {1, 1, 1, 1},
    };

    for(int i = 0; i < v1.size(); i++)
    {
        for(int j = 0; j < v1[i].size(); j++)
        {
            cout << v1[i][j] << " ";
        }
        cout << endl;
    }

    setZerosbrute(v1);


    for(int i = 0; i < v1.size(); i++)
    {
        for(int j = 0; j < v1[i].size(); j++)
        {
            cout << v1[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
