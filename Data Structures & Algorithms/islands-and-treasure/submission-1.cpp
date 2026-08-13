class Solution {
public:
int dx[4]={-1,0,1,0};
int dy[4]={0,-1,0,1};
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> ans = grid;
        queue<pair<int,pair<int,int>>> q;
        vector<vector<int>> vis(n, vector<int>(m, 0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0){
                    q.push({0,{i,j}});
                    vis[i][j]=1;
                }
            }
        }

    while(!q.empty()){
        int level = q.front().first;
        int x = q.front().second.first;
        int y = q.front().second.second;
        q.pop();
        for(int k=0;k<4;k++){
            int nx=x+dx[k];
            int ny=y+dy[k];
    if(nx>=0&&ny>=0&&nx<n&&ny<m&&grid[nx][ny]!=-1 && grid[nx][ny]!=0&& vis[nx][ny]==0){
        vis[nx][ny]=1;
        ans[nx][ny]=min(ans[nx][ny],level+1);
        q.push({level+1,{nx,ny}});
            }
        }
    }
        grid = ans;
        return;
    }
};
