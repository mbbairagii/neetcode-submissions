class Solution {
public:
    int maxProduct(vector<int>& nums) {
        //special kadane algo
        int maxProd=nums[0];
        int minProd=nums[0];
        int ans=nums[0];
        for(int i=1;i<nums.size();i++){
            int curr=nums[i];
            int tempMin=minProd;
            int tempMax=maxProd;
            maxProd=max({curr,curr*tempMin,curr*tempMax});
            minProd=min({curr,curr*tempMin,curr*tempMax});

            ans=max(maxProd,ans);
        }

        return ans;
    }
};
