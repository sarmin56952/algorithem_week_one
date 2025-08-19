#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[10004];
bool vis[10004];
int sum=0;
int  dfs(int src)
{
    sum=sum+src;
    vis[src]=true;
    for(int child:adj_list[src])
    {
        if(vis[child]==false)
        dfs(child);
    }
    return sum;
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
   int x= dfs(0);
   cout<<x<<endl;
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
21
*/