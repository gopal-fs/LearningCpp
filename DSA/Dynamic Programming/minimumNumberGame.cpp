class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        vector<int> ans;

        sort(nums.begin(),nums.end());

        int idx=0;
        
        for(int i=0;i<nums.size()/2;i++){
            swap(nums[idx],nums[idx+1]);
            idx+=2;
        }
        return nums;
    }
};