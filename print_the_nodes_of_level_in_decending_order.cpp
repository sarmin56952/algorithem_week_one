#include<bits/stdc++.h>
using namespace std;

vector<int> adj_list[10005];
bool vis[10005];
int level[10005];

void breath_first(int src)
{
    queue<int> q;
    q.push(src);
    vis[src] = true;
    level[src] = 0;

    while(!q.empty())
    {
        int par = q.front();
        q.pop();

        for(int child : adj_list[par])
        {
            if(!vis[child])
            {
                q.push(child);
                vis[child] = true;
                level[child] = level[par] + 1;
            }
        }
    }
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

    memset(vis, false, sizeof(vis));
    memset(level, -1, sizeof(level));

 
    
    breath_first(0);

    int target_level;
    cin >> target_level; 
   vector<int>v;

    
    for(int i = 0; i < n; i++) {
        if(level[i] == target_level) {
           v.push_back(i);
        }
    }
    sort(v.begin(), v.end(), greater<int>());
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    cout << endl;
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
1
*/
//output format
/*
3 2 1
*/