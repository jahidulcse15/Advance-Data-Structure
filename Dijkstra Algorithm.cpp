#include<bits/stdc++.h>
using namespace std;
void Dijkstra(int src,vector<vector<pair<int,int>>>&adj,vector<int>&dis,vector<int>&parent)
{
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    pq.push({0,src});
    dis[src]=0;
    while(!pq.empty()){
        int weight=pq.top().first;
        int node=pq.top().second;
        pq.pop();
        for(auto u:adj[node]){
            if(weight+u.second<dis[u.first]){
                dis[u.first]=weight+u.second;
                pq.push({dis[u.first],u.first});
                parent[u.first]=node;
            }
        }
    }
}
int main()
{
    cout<<"Enter Vertex and Node:"<<endl;
    int v,n;
    cin>>v>>n;
    vector<vector<pair<int,int>>>adj(v+5);
    cout<<"Enter Edges ans Weight:"<<endl;
    for(int i=1;i<=n;i++){
        int x,y,w;
        cin>>x>>y>>w;
        adj[x].push_back(make_pair(y,w));
        adj[y].push_back(make_pair(x,w));
    }
    cout<<"Enter the Source node and Ending Node:"<<endl;
    int src,ending_node;
    cin>>src>>ending_node;
    vector<int>dis(v+5,INT_MAX);
    vector<int>parent(v+5,-1);
    Dijkstra(src,adj,dis,parent);
    vector<int>path;
    int node=v;
    while(node!=-1){
        path.push_back(node);
        node=parent[node];
    }
    reverse(path.begin(),path.end());
    cout<<"Shortest Distance = "<<dis[ending_node]<<endl;
    cout<<"Shortest Path : ";
    for(auto u:path){
        cout<<u<<" ";
    }
}
