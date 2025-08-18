#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,e;
    cin>>n>>e;
    vector<pair<int,int>>edge_list;
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        edge_list.push_back({a,b});

    }
    for(pair<int,int>p:edge_list)
    {
        cout<<p.first<<" "<<p.second<<endl;
    }
}//input format
/*
5 5
0 1
0 2
3 0
1 3
3 4
*/
//output format
/*
0 1
0 2
3 0
1 3
3 4

*/