class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        //prefix sum+hashmap
        unordered_map<int,int> mp;
        mp[0]=1;
        int prefix=0;
        int count=0;
        for(int num: nums){
            prefix=prefix+num;
            int needed=prefix-k;
            if(mp.find(needed)!=mp.end()){
                count=count+mp[needed];
            }
            mp[prefix]++;
        }

        return count;
    }
};