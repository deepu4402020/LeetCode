class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        int lsum =nums[0];
        int ans=lsum;
        for( int i=1;i<n;i++){
            
            
            if(lsum<0){
                lsum=nums[i];
            }
            else{
                lsum+=nums[i];
            }


            ans=max(ans, lsum);
        }
        return ans;
    }
};