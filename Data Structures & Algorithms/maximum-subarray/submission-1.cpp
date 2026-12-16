class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        //classic kadane algo
        int currentSum=0;
        int maxSum=INT_MIN;
        for(int i=0;i<nums.size();i++){
            currentSum=max(nums[i],currentSum+nums[i]);
            maxSum=max(maxSum,currentSum);
        }

        return maxSum;
    }
};
