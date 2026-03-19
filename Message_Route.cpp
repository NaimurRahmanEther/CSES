#include<bits/stdc++.h>
using namespace std;
const int mx=1e6;
vector<int>adj[mx];
bool vis[mx];
vector<int>ans;
map<int,int>par;

void bfs(int u){
    queue<int>q;
    q.push(u);
    vis[u]=true;
    par[u]=-1;
    while(!q.empty()){
        int u=q.front();
        q.pop();
      
        for(auto v:adj[u]){
            if(!vis[v]){
                vis[v]=true;
                par[v]=u;
                q.push(v);
            }
        }

    }
}




int main(){
    int n; int m;
    cin>>n>>m;
    for(int i=0; i<m; i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    bfs(1);
    if(par[n]==0){
        cout<<"IMPOSSIBLE"<<endl;
        return 0; 
    }
    for(int i=par[n]; i!=-1; i=par[i]){
        ans.push_back(i);
    }
   
    reverse(ans.begin(),ans.end());
     ans.push_back(n);

    cout<<ans.size()<<endl;


    for(auto u:ans) cout<<u<<" ";
    
    

}