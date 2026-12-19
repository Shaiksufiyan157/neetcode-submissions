class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n=grid.size();
        vector<vector<int>> dist(n,vector<int>(n,1e9));
        vector<vector<int>> dirs = {{-1, 0}, {1, 0},
                                    {0, -1}, {0, 1}};

        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,
        greater<pair<int,pair<int,int>>>> pq;

        pq.push({grid[0][0],{0,0}});
        

        while(!pq.empty()){
            int time=pq.top().first;
            auto [r,c]=pq.top().second;
            pq.pop();
            
            if(n-1==r && n-1==c) return time;

            for(int i=0;i<4;i++){
                int nr=r+dirs[i][0];
                int nc=c+dirs[i][1];

                if(nr<0 || nr>=n || nc<0 || nc>=n) continue;
                int curTime=max(time,grid[nr][nc]);

                if(curTime<dist[nr][nc])
                {
                dist[nr][nc]=curTime;
                pq.push({curTime,{nr,nc}});
                }
            }
        }

        return 0;

    }
};