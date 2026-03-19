#include<bits/stdc++.h>
using namespace std;
const int mx=1000;
char grid[mx][mx];
bool vis[mx][mx];


int dx[]={-1,0,1,0};
int dy[]={0,1,0,-1};

int isValid(int x, int y, int n, int m){
    return (x>=0 and x<n and y>=0 and y<m);
}

void dfs(int x, int y, int n, int m){
    vis[x][y]=true;

    for(int i=0; i<4; i++){
    
        int nx=x+dx[i];
        int ny=y+dy[i];
        if(isValid(nx,ny,n,m) and grid[nx][ny]=='.' and !vis[nx][ny]){
            dfs(nx,ny,n,m);
        }
    
    }
}

int main(){
    int n; int m;
    cin>>n>>m;

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>grid[i][j];
            vis[i][j]=false;
        }
    }
    int ans=0;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            
          if(grid[i][j]=='.' and !vis[i][j]){
            dfs(i,j,n,m);
            ans++;
          }
          
    }
}
cout<<ans<<endl;

}
