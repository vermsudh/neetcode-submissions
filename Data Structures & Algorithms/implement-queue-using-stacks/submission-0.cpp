class MyQueue {

    stack<int> st1;
    stack<int> st2;

public:
    MyQueue() {
        
    }
    
    void push(int x) {
        //Just like we have created a queue implementation using stack. 
        //We would just have to do reversal. 

        while(!st1.empty()){
            st2.push(st1.top());
            st1.pop();
        }

        st1.push(x);

        while(!st2.empty()){
            st1.push(st2.top());

            st2.pop();
        }
    }
    
    int pop() {
        //For the pop, we have to pop from top.
        if(st1.empty()){
            return -1;
        }
        int popValue = st1.top();

        st1.pop();

        return popValue;
    }
    
    int peek() {
        //Peek would to return the top of t{e
        if(st1.empty()){
            return -1;
        }
        return st1.top();
    }
    
    bool empty() {
        if(st1.size() == 0){
            return true;
        }
        return false;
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