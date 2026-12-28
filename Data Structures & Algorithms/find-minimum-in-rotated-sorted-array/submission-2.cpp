class Solution {
public:
    int findMin(vector<int> &nums) {
        //modified binary seracg
        //find mid, check it mid>high, then low=mid+1, else high=mid as mid itself can be the min ele
        //return low/high at end cuz both point at the same ele which is min
        int low=0;
        int high=nums.size()-1;
        while(low<high){
            int mid=low+(high-low)/2;
            if(nums[mid]>nums[high]){
                low=mid+1;
            }
            else{
                high=mid;
            }
        }

        return nums[high]; //or return nums[low];
    }
};
