class Solution {
public:
    bool dfs(int node,vector<vector<int>>& adj,int parent, vector<int>& visited){
        visited[node]=true;

        for(int it:adj[node]){
            if(!visited[it]){
                if(dfs(it,adj,node,visited)) return true;
            }
            else if(it!=parent) return true;
        }

        return false;
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);

        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> visited(n,false);
        if (dfs(0, adj, -1, visited)) return false;

        for(int node=0;node<n;node++){
        if (!visited[node]) return false;
        }

        return true;
    }
};
