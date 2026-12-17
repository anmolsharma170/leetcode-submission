class Solution {
public:
    void dfs(vector<vector<int>>& graph,int src,vector<vector<int>> &paths, vector<int> &path){
        if(src==graph.size()-1) paths.push_back(path);
        for(auto neigh:graph[src]){
            path.push_back(neigh);
            dfs(graph,neigh,paths,path);
            path.pop_back();
        }
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>> paths;
        vector<int> path;
        path.push_back(0);
        dfs(graph,0,paths,path);
        return paths;
    }
};