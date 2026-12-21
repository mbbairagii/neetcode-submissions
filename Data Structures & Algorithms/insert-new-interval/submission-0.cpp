class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        //this is he intervak pttern
        //this ques is to be solved in 3 phases
        //firslt add all the intervals to ans which are to be before the newinterval
        //then add the overlapping ones with newinterval
        //then add the remaoning
        vector<vector<int>> ans;
        int i=0;
        int n=intervals.size();

        while(i<n && intervals[i][1]<newInterval[0]){
            ans.push_back(intervals[i]);
            i++;
        }

        while(i<n && intervals[i][0] <= newInterval[1]){
            newInterval[0]=min(newInterval[0],intervals[i][0]);
            newInterval[1]=max(newInterval[1],intervals[i][1]);
            i++;
        }

        ans.push_back(newInterval);

        while(i<n){
            ans.push_back(intervals[i]);
            i++;
        }

        return ans;
    }
};
