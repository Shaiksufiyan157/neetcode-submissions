class Solution {
public:
    int dirs[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
    void solve(int i,int j,vector<vector<int>>& heights,vector<vector<bool>>& visited,int m,int n){
    visited[i][j]=true;

    for(int d=0;d<4;d++){
        int ni=i+dirs[d][0];
        int nj=j+dirs[d][1];

        if(ni<0 || ni>=m || nj<0 || nj>=n) continue;
        if(visited[ni][nj] || heights[ni][nj]<heights[i][j]) continue;
        solve(ni,nj,heights,visited,m,n);
    }

    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        vector<vector<int>> ans;
        int m=heights.size();
        int n=heights[0].size();
        vector<vector<bool>> atlantic(m,vector<bool>(n,false));
        vector<vector<bool>> pacific(m,vector<bool>(n,false));

        for(int i=0;i<n;i++) solve(0,i,heights,pacific,m,n);
        for(int i=0;i<m;i++) solve(i,0,heights,pacific,m,n);
        for(int i=0;i<n;i++) solve(m-1,i,heights,atlantic,m,n);
        for(int i=0;i<m;i++) solve(i,n-1,heights,atlantic,m,n);

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(pacific[i][j] && atlantic[i][j]){
                    ans.push_back({i,j});
                }
            }
        }

        return ans;
    }
};