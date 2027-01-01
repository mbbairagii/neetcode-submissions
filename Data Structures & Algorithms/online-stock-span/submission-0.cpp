class StockSpanner {
public:
    //monotonic stck pattern

    stack<pair<int,int>> st; //{price,span}
    StockSpanner() {
        
    }
    
    int next(int price) {
        int span=1;

        //remove prev smaller prices or equal prices
        while(!st.empty() && st.top().first <= price){
            span=span+st.top().second;
            st.pop();
        } 
        st.push({price,span});

        return span;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */