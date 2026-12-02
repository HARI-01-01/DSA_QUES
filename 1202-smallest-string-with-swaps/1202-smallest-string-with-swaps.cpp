class Solution {
public:
vector<vector<int>> adj;
vector<bool> vis;

void dfs(int node,vector<int> & comp){
    vis[node] = true;
    comp.push_back(node);

    for(int i:adj[node]){
        if(!vis[i]){
            dfs(i,comp);
        }
    }
}
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        adj.resize(n);
        vis.assign(n,false);

        // build the graph
        for(auto it:pairs){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }

        for(int i=0;i<n;i++){
            if(!vis[i]){
                vector<int>cmp;
                dfs(i,cmp);
                vector<char> chars;

                for(int idx:cmp){
                    chars.push_back(s[idx]);
                }
                sort(cmp.begin(),cmp.end());
                sort(chars.begin(),chars.end());

                for(int j=0;j<cmp.size();j++){
                    s[cmp[j]] = chars[j];
                }
            }
        }
        return s;
    }
};