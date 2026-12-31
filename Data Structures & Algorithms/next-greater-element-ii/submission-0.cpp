class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        // monotonic decresing stack + circular arrat
        // A normal array ends at its last index. We cannot keep
        //incrementing i beyond its size.
        // But what if we pretend that the array exists twice?Now even the last
        // element can search towards its right.

        // We don't actually duplicate the array. We use the modulo operator.
        int n = nums.size();
        vector<int> ans(n, -1);
        stack<int> st;

        for (int i = 0; i < 2 * n; i++) { //2*n traverses the array twice cuz it is circular
            int curr = nums[i % n]; //Uses modulo to prevent accessing an index outside the array.

            while (!st.empty() && curr > nums[st.top()]) {
                ans[st.top()] = curr;
                st.pop();
            }

            if (i < n)
                st.push(i);
        }

        return ans;
    }
};