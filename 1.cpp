#include<bits/stdc++.h>
using namespace std;

#define pii pair<long long,int>

const int N=100005;
const long long INF=1e18;

vector<pair<int,int>> adj[N];
long long dis[N];
int parent[N];

priority_queue<pii,vector<pii>,greater<pii>> pq;

int main()
{
    int n,m;
    cin>>n>>m;

    while(m--)
    {
        int u,v,w;
        cin>>u>>v>>w;

        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }

    for(int i=1;i<=n;i++)
    {
        dis[i]=INF;
        parent[i]=-1;
    }

    dis[1]=0;
    pq.push({0,1});

    while(!pq.empty())
    {
        long long d=pq.top().first;
        int u=pq.top().second;
        pq.pop();

        if(d>dis[u]) continue;

        for(auto x:adj[u])
        {
            int v=x.first;
            int w=x.second;

            if(dis[u]+w<dis[v])
            {
                dis[v]=dis[u]+w;
                parent[v]=u;
                pq.push({dis[v],v});
            }
        }
    }

    if(dis[n]==INF)
    {
        cout<<-1;
        return 0;
    }

    vector<int> path;

    int cur=n;
    while(cur!=-1)
    {
        path.push_back(cur);
        cur=parent[cur];
    }

    reverse(path.begin(),path.end());

    for(int x:path)
        cout<<x<<" ";
}
