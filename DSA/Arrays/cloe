class Solution {
public:
    int mini=INT_MAX;
    int getClosest(vector<int> &nums,int target,int start,int close){
        int i=start+1;
        int j=nums.size()-1;
        
        
        while(i<j){
            int sum=nums[start]+nums[i]+nums[j];
            if(abs(sum-target)<abs(close-target)) close=sum;
            if(sum<target) i++;
            else if(sum>target) j--;
            else return close;
        }
        return close;
    }
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        

        int close=nums[0]+nums[1]+nums[2];
        for(int i=0;i<nums.size()-2;i++){
            close=getClosest(nums,target,i,close);
        }
        return close;
    }
};