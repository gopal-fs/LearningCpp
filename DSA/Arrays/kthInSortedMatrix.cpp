class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int rows=matrix.size();
        int cols=matrix[0].size();
        priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>> pq;
        for(int i=0;i<rows;i++) pq.push({matrix[i][0],i,0});
        int count=0;
        while(!pq.empty()){
            count++;
            vector<int> curr=pq.top(); pq.pop();
            int val=curr[0];
            int x=curr[1];
            int y=curr[2];

            if(count==k) return val;

            if(y+1<cols) pq.push({matrix[x][y+1],x,y+1});
        }
        return -1;
    }
};