#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[10004];
bool vis[10004];
void dfs(int src)
{
    cout<<src<<" ";
    vis[src]=true;
    for(int child:adj_list[src])
    {
        if(vis[child]==false)
        dfs(child);
    }
}
int main()
{
    int n,e;
    cin>>n>>e;
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(vis,false,sizeof(vis));
    dfs(0);
}
//input format
/*
7 7
0 2
2 4
0 1
1 5
1 3
0 3
3 6
*/
//output format
/*
0 2 4 1 5 3 6 
*/