class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {

        unordered_map<string,int> dist;
        unordered_map<string,bool> used;
        unordered_set<string> st;
        for(auto word:wordList){
            dist[word]=1e9;
            used[word]=false;
            st.insert(word);
        }
        if(dist[endWord]!=1e9) return 0;
        string alphabets="abcdefghijklmnopqrstuvwxyz";

        priority_queue<pair<int,string>,vector<pair<int,string>>,greater<pair<int,string>>> pq;
        pq.push({1,beginWord});

        while(!pq.empty()){
            string node=pq.top().second;
            int currDist=pq.top().first;
            pq.pop();

            for(int i=0;i<node.size();i++){
                 char c=node[i];

                 for(char a:alphabets){
                    node[i]=a;

                        if(st.count(node)) {
                            pq.push({currDist+1,node});
                            dist[node]=min(dist[node],currDist+1);
                            st.erase(node);
                        }
                 }
                 node[i]=c;
            }
        }

        if(dist[endWord]==1e9) return 0;
        else return dist[endWord];
    }
};