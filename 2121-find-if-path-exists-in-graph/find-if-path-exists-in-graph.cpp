class Solution {
public:
    
    bool dfs(vector<list<int>>& graph, int source, int destination,unordered_set<int>& visited){
        if(source==destination) return true;
        
        for(auto neigh:graph[source]){
            if(not visited.count(neigh)){
                visited.insert(neigh);
                bool res = dfs(graph,neigh,destination,visited);
                if(res) return true;
            }
        }
        return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        if(source==destination) return true;
        vector<list<int>> graph(n);
        for(int i=0;i<edges.size();i++){
            int u = edges[i][0];
            int v = edges[i][1];
            graph[u].push_back(v);
            graph[v].push_back(u);
        }
        unordered_set<int> visited;
        visited.insert(source);
        bool ans = dfs(graph,source,destination,visited);
        return ans;
    }
};