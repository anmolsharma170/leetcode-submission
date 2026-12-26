class Solution {
public:
    bool dfs(vector<vector<int>>& rooms,unordered_set<int> &visited,int curr){
        visited.insert(curr);
        for(auto neigh:rooms[curr]){
            if(not visited.count(neigh)){
                dfs(rooms,visited,neigh);
            }
        }
        if(visited.size()==rooms.size()) return true;
        return false;
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        unordered_set<int> visited;
        bool ans = dfs(rooms,visited,0);
        return ans;
    }
};