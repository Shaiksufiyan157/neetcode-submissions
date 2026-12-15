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
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<vector<int>> adj(n+1);
         
        for(auto edge:edges){
            int u=edge[0];
            int v=edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
            vector<int> visited(n+1,false);

            if(dfs(u,adj,-1,visited)) return {u,v};
        }

        return {};
    }
};