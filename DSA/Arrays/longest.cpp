class Solution {
  public:
    int longestSubarray(vector<int>& arr, int k) {
        // code here
        unordered_map<long long,int> map;
        map[0]=-1;
        
        long long prefix=0;
        int maxi=0;
        for(int i=0;i<arr.size();i++){
            prefix+=arr[i];
            
            
            if(map.count(prefix-k)){
                maxi=max(maxi,i-map[prefix-k]);
            }
            
            if(!map[prefix]) map[prefix]=i;
        }
        return maxi;
        
    }
};