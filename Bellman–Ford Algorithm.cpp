#include<bits/stdc++.h>
using namespace std;
struct Edgs
{
    int u,v,w;
};
bool Bellman_Ford(vector<Edgs>&adj,vector<int>&dis,int src,int v,vector<int>&parent)
{
    dis[src]=0;
    for(int i=1;i<=v-1;i++){
        for(auto g:adj){
            if(dis[g.u]!=INT_MAX&&dis[g.u]+g.w<dis[g.v]){
                dis[g.v]=dis[g.u]+g.w;
                parent[g.v]=g.u;
            }
        }
    }
    for(auto g:adj){
        if(dis[g.u]!=INT_MAX&&dis[g.u]+g.w<dis[g.v]){
            return false;
        }
    }
    return true;
}
int main()
{
    vector<Edgs>adj;
    cout<<"Enter The Vertex and Edges:"<<endl;
    int v,n;
    cin>>v>>n;
    for(int i=1;i<=n;i++){
        int x,y,z;
        cin>>x>>y>>z;
        adj.push_back({x,y,z});
        //adj.push_back({y,x,z});
    }
    vector<int>dis(v+1,INT_MAX);
    vector<int>parent(v+1,-1);
    cout<<"Enter the Starting and Ending Node:"<<endl;
    int src,end;
    cin>>src>>end;
    if(!Bellman_Ford(adj,dis,src,v,parent)){
        cout<<"Contains Negative Cycle:"<<endl;
        return 0;
    }
    int node=end;
    vector<int>ans;
    while(node!=-1){
        ans.push_back(node);
        node=parent[node];
    }
    cout<<"Shortest Path:"<<dis[end]<<endl;
    cout<<"Bellman_Ford Order:";
    for(auto u:ans) cout<<u<<" ";
}
