class MyStack {
    queue<int> q1;
    queue<int> q2;

public:
    MyStack() {}
    
    void push(int x) {
        //In this, we have to push the values in the queue in the form of stack.

        while(!q1.empty()){
            //We are going to keep popping and copying the lements of q1 into q2 until it is empty. 
            q2.push(q1.front());
            q1.pop();

        }
        //Pushing value inside q1. 
        q1.push(x);

        while(!q2.empty()){
            //Now we have to put back the element of q2 back to q1. 
            q1.push(q2.front());

            q2.pop();

            //This function will save the order like a stack using queue
        }
    }
    
    int pop() {
        //For the pop
        //We will need to save the the popped value first as the function requies us to 
        //return the popped int. 
        if(q1.empty()){
            return -1; //There is no value to pop.
        }

        int popValue = q1.front();

        q1.pop();

        return popValue;
    }
    
    int top() {
        //We have to return the top of the queue which is going to be the front.
        if(q1.empty()){
            return -1;
        }
        return q1.front();
    }
    
    bool empty() {
        if(q1.size() == 0){
            return true;
        }
        return false;
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */