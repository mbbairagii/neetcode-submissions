class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        unordered_map<char,int> need;
        unordered_map<char,int>window;
        vector<int> ans;

        for(char c:p){
            need[c]++;
        }
        int left=0;
        int k=p.size();
        for(int right=0;right<s.size();right++){
            char c=s[right];
            window[c]++;

            if(right-left+1 > k){
                char d=s[left];
                window[d]--;
                if(window[d]==0){
                    window.erase(d);
                }
                left++;
            }

            if(window==need){
                ans.push_back(left);
            }
        }

        return ans;
    }
};
