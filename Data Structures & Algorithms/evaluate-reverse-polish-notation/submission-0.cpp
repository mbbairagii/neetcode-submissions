class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        // revrese polish = postfix
        // stack evaluation pattern
        // Traverse the array from left to right.- If the token is a number,
        //     push it onto the stack.- If it is an operator, pop two numbers,
        //     perform the operation and push the result back.- At the end,
        //     the stack contains the final answer.
        stack<int> st;
        for(string s:tokens){
            if(s=="+" || s=="-" || s=="*" || s=="/"){
                int b=st.top();
                st.pop();

                int a=st.top();
                st.pop();

                if(s=="+"){
                    st.push(a+b);
                }
                else if(s=="-"){
                    st.push(a-b);
                }
                else if(s=="*"){
                    st.push(a*b);
                }
                else{
                    st.push(a/b);
                }
            }
            else{
                st.push(stoi(s)); //stoi() stands for String to Integer. It is a built-in C++ function that converts a numeric string into an integer.
            }
        }
        return st.top();
    }
};