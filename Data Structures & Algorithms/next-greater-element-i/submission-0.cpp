class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        //monotonic decreasing stack + hasmap
        //already stoe the next greter ele of every ele in map and directly use it for ans of nums1
        stack<int> st;
        unordered_map<int,int> mp;
        vector<int> ans;
        for(int num:nums2){
            while(!st.empty() && num>st.top()){
                mp[st.top()]=num;
                st.pop();
            }
            st.push(num);
        }

        while(!st.empty()){
            mp[st.top()]=-1;
            st.pop();
        }

        for(int num:nums1){
            ans.push_back(mp[num]);
        }

        return ans;

    }
};