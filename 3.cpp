
#include<bits/stdc++.h>
using namespace std;
#define pii pair<int,pair<int,int>>
priority_queue<pii,vector<pii>,greater<pii>> pq;
int n,e;
int parent[100005];
void make_set()
{
    for(int i=1; i<=n; i++)
        parent[i]=i;
}
int findset(int x)
{
    if(parent[x]==x) return x;
    return parent[x]=findset(parent[x]);
}
int main()
{
    cin>>n>>e;
    make_set();
    for(int i=0; i<e; i++)
    {
        int u,v,w;
        cin>>u>>v>>w;
        pq.push({w,{u,v}});
    }
    long long cost=0;
    int cnt=0;
    while(!pq.empty())
    {
        int w=pq.top().first;
        int u=pq.top().second.first;
        int v=pq.top().second.second;
        pq.pop();
        int a=findset(u);
        int b=findset(v);
        if(a!=b)
        {
            parent[a]=b;
            cost+=w;
            cnt++;
        }
    }
    if(cnt==n-1)
        cout<<cost<<"\n";
    else
        cout<<"IMPOSSIBLE\n";
}
