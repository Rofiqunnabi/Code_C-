#include <bits/stdc++.h>
using namespace std;
int main()
{

    vector<vector<int>> vt(7);
    for (int i = 1; i <= 6; i++)
    {
        int u, v;
        cin >> u >> v;
        vt[u].push_back(v);
        vt[v].push_back(u);
    }
    for (int i = 0; i < vt.size(); i++)
    {
        for (int j = 0; j <vt[i].size(); j++)
        {
            cout << vt[i][j] << " ";
        }
        cout << endl;
    }
}