class Solution {
public:
    void dfs(int node,vector<vector<int>>& adj,vector<int>& visited){
        if(visited[node]) return;
        visited[node]=true;

        for(int it:adj[node]){
            dfs(it,adj,visited);
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);

        for(auto edge:edges){
            int u=edge[0];
            int v=edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> visited(n,false);
        int conn_comp=0;

        for(int i=0;i<n;i++){
            if(!visited[i]){
                dfs(i,adj,visited);
                conn_comp++;
            }
        }

        return conn_comp;
    }
};
