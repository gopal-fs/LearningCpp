class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> map;

        for(int num:nums) map[num]++;

        int n=nums.size();

        for(auto &mp:map){
            if(mp.second>n/2) return mp.first;
        }
        return -1;
    }
};