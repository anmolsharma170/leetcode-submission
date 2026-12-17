class Solution {
public:
    void dfs(vector<vector<int>>& graph,int src,vector<vector<int>> &res,vector<int> &path){
        if(src==graph.size()-1){
            res.push_back(path);
        }
        for(int neigh:graph[src]){
            path.push_back(neigh);
            dfs(graph,neigh,res,path);
            path.pop_back();
        }
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>> res;
        vector<int> path;
        path.push_back(0);
        dfs(graph,0,res,path);
        return res;
    }

};