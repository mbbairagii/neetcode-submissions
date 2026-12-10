class Solution {
public:
    string minWindow(string s, string t) {
        //var size sliding window + hashmap
        unordered_map<char,int> need;
        unordered_map<char,int> window;
        for(char c:t){
            need[c]++;
        }
        int req=need.size();
        int formed=0;
        int left=0;
        int minLen=INT_MAX;
        int start=0;
        for(int right=0;right<s.size();right++){
            char c=s[right];
            window[c]++;
            if(need.count(c) && window[c]==need[c]){
                formed++;
            }

            while(formed==req){
                int len=right-left+1;
                if(len<minLen){
                    minLen=len;
                    start=left;
                }

                char d=s[left];
                window[d]--;
                if(need.count(d) && window[d]<need[d]){
                    formed--;
                }
                left++;
            }
        }
        return minLen==INT_MAX ? "": s.substr(start, minLen);
    }
};
