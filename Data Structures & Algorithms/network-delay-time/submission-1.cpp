class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>> adj(n+1);

        for(auto time:times){
            int u=time[0];
            int v=time[1];
            int t=time[2];

            adj[u].push_back({v,t});
        }


        vector<int> dist(n+1,1e9);
        // vector<int> visited(n+1,false);
        dist[k]=0;
       
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;

        pq.push({0,k});

        while(!pq.empty()){
            int currTime=pq.top().first;
            int node=pq.top().second;
            pq.pop();

            if(currTime>dist[node]) continue;

            for(auto it:adj[node]){
                int currNode=it.first;
                int timeReach=it.second;
                int total=currTime+timeReach;
                if(total<dist[currNode]){
                    dist[currNode]=min(dist[currNode],total);
                    pq.push({total,currNode});
                }
            }
        }

        for(int i=1;i<n+1;i++){
            if(dist[i]==1e9) return -1;
        }

        return *max_element(dist.begin()+1,dist.end());
    }
};