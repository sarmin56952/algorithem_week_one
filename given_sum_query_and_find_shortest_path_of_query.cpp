#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[10005];
bool vis[10005];
int level[10005];
void breath_search(int src)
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
   
  int query;
  cin>>query;
  while(query--){
  memset(vis,false,sizeof(vis));
    memset(level,-1,sizeof(level));
    int src,dst;
    cin>>src>>dst;
      breath_search(src);
     cout<<level[dst]<<endl;
  }
  return 0;
    
}
//input format
/*
6 7
0 1
0 2
1 2
0 3
4 2
3 5
4 3
6
0 5
1 5
2 5
2 3
1 4
0 0

*/
//output format
/*
2
3
3
2
2
0
*/