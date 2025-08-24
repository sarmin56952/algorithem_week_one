#include <bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool vis[1005][1005];

vector<pair<int, int>> d = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
int n, m;

bool valid(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >= m)
        return false;
    return true;
}

int dfs(int si, int sj)
{
   int val;
    vis[si][sj] = true;
    for (int i = 0; i < 4; i++)
    {
        int ci = si + d[i].first;
        int cj = sj + d[i].second;
       
        if (valid(ci, cj) && !vis[ci][cj] && grid[ci][cj] != '#')
        {
            
          val+= dfs(ci, cj);
        }
    }
    return val;
}

int main()
{
    cin >> n >> m; 

   for(int i=0;i<n;i++){
 for (int j = 0; j < m; j++){
  cin >> grid[i][j];
 }
          
   }
       

   
    memset(vis, false, sizeof(vis));
 
  
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (!vis[i][j] && grid[i][j] == '.')
            {
               
                int cnt=dfs(i, j);
                    cout << cnt << endl;
            }
        }
    }
  


    return 0;
}