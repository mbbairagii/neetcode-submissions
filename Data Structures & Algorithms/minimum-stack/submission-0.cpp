class MinStack {
public:
    //initlaizse 2 stacks
    stack<int> st; //stores the actual ele
    stack<int> minSt; //stoes the min ele encountered so far at each level
    MinStack() {
        
    }
    
    void push(int val) {
        st.push(val);
        if(minSt.empty()){
            minSt.push(val);
        }
        else{
            minSt.push(min(val,minSt.top()));
        }
    }
    
    void pop() {
        st.pop();
        minSt.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return minSt.top();
    }
};
