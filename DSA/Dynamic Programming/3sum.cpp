class Solution {
public:
    void twoSum(vector<int> &nums,vector<vector<int>> &ans,int curr){
        int i=curr+1;
        int j=nums.size()-1;

        while(i<j){
            if(nums[i]+nums[j]+nums[curr]<0) i++;
            else if(nums[i]+nums[j]+nums[curr]>0) j--;
            else{
                ans.push_back({nums[curr],nums[i++],nums[j--]});
                while(i<j && nums[i]==nums[i-1]) i++;
                while(i<j && nums[j]==nums[j+1]) j--;
            }

        }
    }
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        for(int i=0;i<nums.size()-2;i++){
            if(i==0 || nums[i]!=nums[i-1]) twoSum(nums,ans,i);
        }
        return ans;


    }
};