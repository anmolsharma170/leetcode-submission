class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<char,vector<int>> mp1,mp2;
        for(int i=0;i<s.length();i++){
            mp1[s[i]].push_back(i);
            mp2[t[i]].push_back(i);
        }
        long long ans = 0;
        for(auto p: mp1){
            char ch = p.first;
            for(int i=0;i<p.second.size();i++){
                ans+=abs(p.second[i]-mp2[ch][i]);
            }
        }
        return ans;
    }
};