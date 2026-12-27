class Solution {
public:
    void dfs(vector<vector<int>>& graph,vector<vector<int>>& paths,vector<int>& path,int src){
        if(src==graph.size()-1){
            paths.push_back(path);
        }
        for(auto neigh:graph[src]){
            path.push_back(neigh);
            dfs(graph,paths,path,neigh);
            path.pop_back();
        }
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>> paths;
        vector<int> path;
        path.push_back(0);  //path starts with 0 which is the source node
        dfs(graph,paths,path,0);
        return paths;
    }
};