class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        unordered_map<int,vector<pair<int,int>>> adj;
        for(int i=0;i<points.size();i++){
            for(int j=i+1;j<points.size();j++){
                int x1=points[i][0];
                int x2=points[j][0];
                int y1=points[i][1];
                int y2=points[j][1];
                int dist=abs(x1-x2)+abs(y1-y2);

                adj[j].push_back({dist,i});
                adj[i].push_back({dist,j});
            }
        }
        priority_queue<pair<int,int>,
        vector<pair<int,int>>,greater<pair<int,int>>> pq;

        pq.push({0,0});

        int ans=0;
        unordered_map<int,bool> visited; 
        while(!pq.empty()){
            int currDist=pq.top().first;
            int point=pq.top().second;
            pq.pop();
            if(visited[point]) continue;
            ans+=currDist;
            visited[point]=true;

            vector<pair<int,int>> temp=adj[point];

            for(auto adPoint:temp){
                if(!visited[adPoint.second]){
                    pq.push(adPoint);
                }
            }
        }
        return ans;
    }
};