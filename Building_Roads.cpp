#include<bits/stdc++.h>
using namespace std;
const int mx=2e6+100;
bool vis[mx];
vector<int>adj[mx];
vector<int>ans;

void dfs(int u, int n, int m){
    vis[u]=true;
    for(auto u:adj[u]){
      if(!vis[u])  dfs(u,n,m);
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
   for(int i=1; i<=n; i++){
    if(!vis[i]){
        ans.push_back(i);
        dfs(i,n,m);
    }
}

 cout<<ans.size()-1<<endl;
for(int i=0; i<ans.size()-1; i++){
  cout<<ans[i]<<" "<<ans[i+1]<<endl;
}


}