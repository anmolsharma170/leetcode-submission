class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> prepro(n,1);
        vector<int> suffpro(n,1);
        prepro[0]=1;
        suffpro[n-1]=1;
        for(int i=1;i<n;i++){
            prepro[i]=prepro[i-1]*nums[i-1];
            cout<<prepro[i]<<" ";
        }
        for(int i=n-2;i>=0;i--){
            suffpro[i]=suffpro[i+1]*nums[i+1];
        }
        for(int i=0;i<nums.size();i++){
            nums[i]=prepro[i]*suffpro[i];
        }
        cout<<endl;
        return nums;
    }
};