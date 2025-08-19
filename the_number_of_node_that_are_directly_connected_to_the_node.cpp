#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[10004];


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
    int node;
    cin>>node;

   int cnt=0;
   for(int i:adj_list[node])
   {
    cnt++;
   }
   cout<<cnt<<endl;
  
}
//input format
/*
6 5
0 1
0 2
0 3
2 3
4 5
0
*/
//output format
//3
//test case 2
/*
7 7
0 1
1 2
2 3
1 3
4 0
0 5
5 6
1
*/
//output
//3