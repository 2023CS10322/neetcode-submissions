class Solution {
public:
int dx[4]={-1,0,1,0};
int dy[4]={0,-1,0,1};
int dfs(int i,int j,vector<vector<int>>& grid,vector<vector<int>>& vis){
    int n = grid.size();
    int m = grid[0].size();
    vis[i][j]=1;
    int ans = 0;
    for(int k=0;k<4;k++){
        int nx=i+dx[k];
        int ny=j+dy[k];
        if(nx>=0&&ny>=0&&nx<n&&ny<m){
            if(grid[nx][ny]==0)ans+=1;
        } 
        else{
            ans+=1;
        }
    }
    for(int k=0;k<4;k++){
        int nx=i+dx[k];
        int ny=j+dy[k];
        if(nx>=0&&ny>=0&&nx<n&&ny<m && !vis[nx][ny]&&grid[nx][ny]){
            ans+=dfs(nx,ny,grid,vis);
        }
    }
    return ans;
}

    int islandPerimeter(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    int count = dfs(i,j,grid,vis);
                    return count;
                }
            }
        }
        return -1;
    }
};