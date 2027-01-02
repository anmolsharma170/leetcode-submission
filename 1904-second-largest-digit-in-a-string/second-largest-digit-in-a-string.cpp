class Solution {
public:
    int secondHighest(string s) {
        priority_queue<char> pq;
        for(auto ele: s){

            if(ele>=48 && ele<=57){
                cout<<ele<<" ";
                pq.push(ele);
            } 
        }
        if(pq.empty()) return -1;
        char topnum = pq.top();
        pq.pop();
        while(!pq.empty() && pq.top()==topnum){
            pq.pop();
        }
        if(pq.empty()) return -1;
        int x = int(pq.top());
        return x-48;
    }
};