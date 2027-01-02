class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        //monotonic stack
        //histogram formula: area=height[i]*(nse-pse-1)
        stack<int> st;
        int n=heights.size();
        int ans=0;
        for(int i=0;i<=n;i++){
            while(!st.empty() && (i==n || heights[st.top()]>heights[i])){
                int h=heights[st.top()];
                st.pop();
                int nse=i;
                int pse= st.empty() ? -1:st.top();
                int width=nse-pse-1;
                ans=max(ans,h*width);
            }
            if(i<n){
                st.push(i);
            }
        }

        return ans;
    }
};
