#include<bits/stdc++.h>
using namespace std;
vector<int> adj_list[1005];
bool vis[1005];

int  dfs(int src)
{
    int cnt=1;
    vis[src] = true;
    for(int child : adj_list[src])
    {
         if(!vis[child])
          cnt+=  dfs(child);
    }
    return cnt;
       
}

int main()
{
    int n,e;
    cin >> n >> e;
    while(e--)
    {
        int a,b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(vis,false,sizeof(vis));
  vector<int>v;
    for(int i=0;i<n;i++)
    {
        if(vis[i]==false)
        {
           int val= dfs(i);
          
           v.push_back(val);
        }
    }
    sort(v.begin(),v.end());
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    
    return 0;
}
