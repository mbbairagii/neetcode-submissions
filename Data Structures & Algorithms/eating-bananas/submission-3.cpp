class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        //bs on answers
        //if we try spped 6 and it works, theres no point in trying sppef 7,8,etc, try slower to get the min best ans and vuce versa
        int low=1;
        int high=*max_element(piles.begin(), piles.end());
        int ans=high;
        while(low<=high){
            int mid=low+(high-low)/2; //its not an array index, its the speed we are experimenting with
            long long hours=0;
            for(int pile: piles){
                hours=hours+ceil((double(pile))/mid);
            }

            if(hours<=h){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }

        return ans;
    }
};
