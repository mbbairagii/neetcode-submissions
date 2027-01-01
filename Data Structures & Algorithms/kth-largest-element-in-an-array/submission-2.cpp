class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        //min heap or min priority queue
        priority_queue<int,vector<int>,greater<int>>pq;
        for(int num:nums){
            pq.push(num);
            if(pq.size()>k){
                pq.pop();
            }
        }

        return pq.top();
    }
};
