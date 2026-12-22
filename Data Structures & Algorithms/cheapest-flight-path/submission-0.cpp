class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>> adj(n);

        for(auto flight:flights){
            int from = flight[0];
            int to=flight[1];
            int price=flight[2];

            adj[from].push_back({to,price});

        }

        vector<int> totPrice(n,1e9);
        totPrice[src]=0;
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,
        greater<pair<int,pair<int,int>>>> pq;

        pq.push({0,{src,0}});

        while(!pq.empty()){
            int curPrice=pq.top().second.second;
            int stops=pq.top().first;
            int node=pq.top().second.first;
            pq.pop();

            if(k<stops) continue;

            for(auto it:adj[node]){
                int ticketPrice=it.second;
                int curdst=it.first;

                if(ticketPrice+curPrice<totPrice[curdst]){
                    totPrice[curdst]=ticketPrice+curPrice;
                    pq.push({stops+1,{curdst,ticketPrice+curPrice}});
                }
            }
        }
        return totPrice[dst]!=1e9?totPrice[dst]:-1;

    }
};