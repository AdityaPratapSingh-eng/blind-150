class Solution {
public:
          vector<vector<bool>>vis;
          int m, n;
       void dfs(int i, int j, vector<vector<char>>&grid){
            if(i<0 || j<0 || i>=m || j>= n ||grid[i][j]=='0' || vis[i][j]== true ){
                 return ;
            }
            vis[i][j]= true;
          

            dfs(i+1, j, grid);
            dfs(i-1, j, grid);
            dfs(i, j+1, grid);
            dfs(i, j-1, grid);
       }
    int numIslands(vector<vector<char>>& grid) {
         m= grid.size();
         n= grid[0].size();
         int ans=0;
         vis.resize(m, vector<bool>(n, false));
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j]=='1' && vis[i][j]==false){
                    dfs(i, j, grid);
                    ans++;
                }
            }
        }
         return ans;
    }
};