class MyQueue {
public:
    // How do we achieve FIFO using LIFO?Reversing a stack using another stack
    // reverses the order of elements.
    //     We maintain two stacks:
    // - s1 — Used for inserting elements.
    // - s2 — Used for removing and accessing elements.
    // Whenever s2 is empty and we need to access the front element, transfer
    // all elements from s1 to s2.
    stack<int> s1;
    stack<int> s2;
    MyQueue() {}

    void push(int x) { 
        s1.push(x); 
    }

    int pop() {
        int val=peek();
        s2.pop();
        return val;

    }

    int peek() {
        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }
        return s2.top();
    }

    bool empty() {
        return s1.empty() && s2.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */