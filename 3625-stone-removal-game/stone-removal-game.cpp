class Solution {
public:
    bool canAliceWin(int n) {
        if(n-10<0) return false;
        int count = 10;
        int person = 1;
        while(n>=0){
            n=n-count;
            if(n==0) break;
            count--;
            person++;
        }
        if(person%2==0) return false;
        return true;
    }
};