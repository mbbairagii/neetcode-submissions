class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        //kadane algo
        int currSum=0;
        int maxSum=INT_MIN;
        for(int i=0;i<nums.size();i++){
            currSum=max(nums[i], currSum+nums[i]);
            maxSum=max(currSum, maxSum);
        }

        return maxSum;
    }
};
