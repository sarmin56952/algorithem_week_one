#include<bits/stdc++.h>
using namespace std;
 vector<int>adj_list[1005];
 bool vis[1005];
void breath_first(int src)
{
   queue<int>q;
   q.push(src);
   vis[src]=true;
   int sum=0;
   while(!q.empty())
   {
    int par=q.front();
    q.pop();
   sum=sum+par;
    for(int child:adj_list[par])
    {
        if(vis[child]==false){
            q.push(child);
            vis[child]=true;
        }
    }
   }
   cout<<sum<<endl;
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
    memset(vis,false ,sizeof(vis));
    breath_first(0);
}
//input format
/*
6 8
0 2
0 4
0 5
1 4
1 5
2 3
2 4
4 5
*/
//output format
/*
15 
*/