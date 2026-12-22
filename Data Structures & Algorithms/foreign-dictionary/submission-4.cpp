class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        vector<vector<char>> pairs;
        int n=words.size();
        for(int i=1;i<n;i++){
            string word1=words[i-1];
            string word2=words[i];
            int size=min(word2.size(),word1.size());
            if(word1.size()>word2.size() 
            && word1.substr(0,size)==word2.substr(0,size)) return "";
            for(int j=0;j<size;j++){
                if(word1[j]!=word2[j]){
                    pairs.push_back({word1[j],word2[j]});
                    break;
                }
            }
        }
        // if(pairs.size()==0) return "";

        unordered_map<char,vector<char>> adj;
        for(int i=0;i<n;i++){
            for(char c:words[i]){
                adj[c]={};
            }
        }
        for(auto pair:pairs){
            char u=pair[0];
            char v=pair[1];

            adj[u].push_back(v);
        }
        unordered_map<char,int> indegree;
        for(auto it:adj){
            for(char c:it.second){
                indegree[c]++;
            }
        }
        queue<char> q;
        for(auto it:adj){
            if(indegree[it.first]==0){
                q.push(it.first);
            }
        }

        string ans="";

        while(!q.empty()){
            char character=q.front();
            q.pop();
            ans+=character;

            for(auto it:adj[character]){

                indegree[it]--;
                if(indegree[it]==0) q.push(it);
            }

        }
        cout<<ans;
        if(ans.size()==adj.size()) return ans;
        else return "";
    }
};
