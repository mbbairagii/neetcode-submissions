class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        //interval pattern
        sort(intervals.begin(),intervals.end());
        vector<vector<int>> ans;
        for(auto num:intervals){
            if(ans.empty() || num[0]>ans.back()[1]){
                ans.push_back(num);
            }
            else{
                ans.back()[1]=max(ans.back()[1],num[1]);
            }
        }

        return ans;
    }
};
