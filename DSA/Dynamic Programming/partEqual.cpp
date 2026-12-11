class Solution {
public:
    bool ans=false;
    bool canBePartition(vector<int> &nums,int total,int i,vector<vector<int>> &dp){
        
        if(total==0){
            return true;
        }

        if(total<0 || i>=nums.size()) return false;

        if(dp[i][total]!=-1) return dp[i][total];

        bool left=canBePartition(nums,total-nums[i],i+1,dp);
        bool right=canBePartition(nums,total,i+1,dp);

        return dp[i][total]=(left || right);
    }
    bool canPartition(vector<int>& nums) {
        int total=0;
        int n=nums.size();
        
        for(int num:nums) total+=num;
        vector<vector<int>> dp(n,vector<int>(total/2+1,-1));
        if(total%2!=0) return false;
        return canBePartition(nums,total/2,0,dp);
        

    }
};