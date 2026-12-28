class Solution {
public:
void dfs(int i,int j,vector<vector<int>>&vis,vector<vector<char>>&grid,int n,int m){
    //base case
    if(i<0||j<0||i>=n||j>=m||vis[i][j]||grid[i][j]!='1'){
        return;
    }
    if(grid.empty()){
        return;
    }
     vis[i][j]=1;
    dfs(i,j+1,vis,grid,n,m);//right
    dfs(i,j-1,vis,grid,n,m);//left
    dfs(i-1,j,vis,grid,n,m);//top
    dfs(i+1,j,vis,grid,n,m);//bottom
}
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int islandcount=0;
        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1' && !vis[i][j]){
                    dfs(i,j,vis,grid,n,m);
                    islandcount++;
                }
            }
        }
        return islandcount;
    }
};