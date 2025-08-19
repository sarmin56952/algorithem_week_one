#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[10005];
bool vis[10004];
int level[10005];
void breath_first(int src)
{
    queue<int>q;
    q.push(src);
    vis[src]=true;
    level[src]=0;
    while(!q.empty())
    {
        int par=q.front();
        q.pop();
        // cout<<par<<" ";
        for(int child:adj_list[par])
        {
            if(vis[child]==false)
            {
                q.push(child);
                vis[child]=true;
                level[child]=level[par]+1;
            }
        }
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
    memset(level,-1,sizeof(level));
    int src,dst;
    cin>>src>>dst;
    breath_first(src);
    // for(int i=0;i<n;i++)
    // {
    //     cout<<i<<" -> "<<level[i]<<endl;
    // }
    cout<<level[dst]<<endl;
}
//input format
/*9 7
0 1
1 3
3 2
1 4
2 5
5 6
7 8
0
8
*/
//output format
//-1

//test case 2
/*
7 6
0 1
1 3
3 2
1 4
2 5
5 6
0
6
*/
//output
//5