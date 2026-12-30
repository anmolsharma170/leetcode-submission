class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        string ans = "";
        unordered_set<int> s;
        unordered_map<string,int> mp;
        for(auto ele: arr) mp[ele]++;
        int count = 0;
        // for(auto p:mp){
        //     count++;
        //     if(p.second==1 && count==k) return p.first;
        //     cout<<p.first<<" "<<p.second<<endl;
        // }
        vector<string> dis;
        for(auto ele: arr){
            if(mp.find(ele)!=mp.end() && mp[ele]==1){
                dis.push_back(ele);
            }
        }
        for(auto ele: dis) cout<<ele<<" ";
        if(k<=dis.size()) return dis[k-1];
        return "";
    }
};