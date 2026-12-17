class Solution {
public:
    void add_edges(int src,int des,vector<list<int>> &graph){
        graph[src].push_back(des);
        graph[des].push_back(src);
    }
    bool dfs(int source, int destination,vector<list<int>> &graph,unordered_set<int> &visited){
        if(source==destination) return true;
        visited.insert(source);
        for(auto neigh:graph[source]){
            if(!visited.count(neigh)){
                visited.insert(neigh);
                bool res = dfs(neigh,destination,graph,visited);
                if(res) return true;
            }
        }
        return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<list<int>> graph(n);
        for(auto edge:edges){
            add_edges(edge[0],edge[1], graph);
        }
        unordered_set<int> visited;
        return dfs(source,destination,graph,visited);
    }
};