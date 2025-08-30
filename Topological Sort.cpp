#include<bits/stdc++.h>
using namespace std;
void Topological_Sort(vector<vector<int>>&adj,vector<bool>&vis,int node,stack<int>&st)
{
    vis[node]=true;
    for(auto u:adj[node]){
        if(!vis[u]){
            Topological_Sort(adj,vis,u,st);
        }
    }
    st.push(node);
}
int main()
{
    cout<<"Enter Vertex and Edges:"<<endl;
    int v,n;
    cin>>v>>n;
    vector<vector<int>>adj(v);
    for(int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        adj[x].push_back(y);
    }
    vector<bool>vis(v+5,false);
    stack<int>st;
    for(int i=0;i<v;i++){
        if(vis[i]==false) Topological_Sort(adj,vis,i,st);
    }
    cout<<"Topological Order:";
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
}
