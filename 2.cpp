
#include<bits/stdc++.h>
using namespace std;
#define pii pair<long long,int>
const int N = 100005;
vector<pair<int,int>> adj[N];
long long dis[N];
priority_queue<pii, vector<pii>, greater<pii>>pq;
int main()
{
    int n, m;
    cin >> n >> m;
    for(int i = 0; i < m; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
    }
    for(int i = 1; i <= n; i++)
        dis[i] = 1e18;
    dis[1] = 0;
    pq.push({0, 1});
    while(!pq.empty())
    {
        long long d = pq.top().first;
        int u = pq.top().second;
        pq.pop();
        if(d > dis[u])
            continue;
        for(auto x : adj[u])
        {
            int v = x.first;
            int w = x.second;
            if(dis[u] + w < dis[v])
            {
                dis[v] = dis[u] + w;
                pq.push({dis[v], v});
            }
        }
    }
    for(int i = 1; i <= n; i++)
        cout << dis[i] << " ";
    return 0;
}
