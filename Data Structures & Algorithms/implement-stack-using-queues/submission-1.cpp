class MyStack {
    //We have to implement the stack using queue DS. 

    //A queue is a DS where we have front end and rear end. 
    //So whatever we insert in the queue will always be at the end of the queue which is the rear point. 
    //If we try to pop out from the queue, then we will have to pop out from the front (the element which was inserted first)

    //Stack DS is the opposite of this. Wheaver we insert in the stack, it gets out first. THe first element inserted will be the last 
    //one to move out.

    //In the question we have been given that we have to design MyStack class using queues functions only. 
    //In order to solve this question. Lets assume we have 3 elements in the queue. 1, 2, and 3.

    //According to stack, when we do, pop(). element 3 will be the first one to be popped out and queue will pop out 1 as it is the first element. 
    //Now. How can we make sure that we pop out 3 instead of 1 in order follow. the stack DS. 

    // Now, lets try to insert those element in the queue first inside first queue. 
    queue<int> q1;

    //When we insert 1 2 and 3 in the queue q1 : front : 1 - 2 - 3 - rear. 
    //Now In order to make sure that we pop out the right element according to stack which is the rear instead of front. 
    //We can we insert these element in the second queue. which will change the order. 

    //We are going to create a copy of the q1 elements inside q2. 
    //Then when we push these elements back from q2 to q1. Its placement will change as queue will follow FIFO. 
    //Once we copy the elements from q1 to q2. and we push the elements of q2 back to q1 : front : 3 - 2 - 1 - rear;

    queue<int>q2;

    //For this we would need to keep run a loop inside the push function. till the time, we are calling push, we would need to have 
    //the elements places according to stack DS. 

    //Its TC would O(n)


public:
    MyStack() {}
    
    void push(int x) { // O(n)
        while(!q1.empty()){
            q2.push(q1.front());
            q1.pop();
        }
        //Now we have copied call the elements of Q1 to Q2. 
        //Lets push the value into Q1 for the first iteration.
        q1.push(x);

        while(!q2.empty()){
            q1.push(q2.front());
            q2.pop();
        }
    }
    
    int pop() { // O(1)
        //We have to return that element that we are going to pop.
        if(q1.empty()){
            return -1; //as we can't pop any value if the size of the queue is 0.
        }
        int poppedValue = q1.front();
        q1.pop();

        return poppedValue;
    }
    
    int top() {// O(1)
        //Return the top. 
        if(q1.empty()){
            return -1;
        }
        return q1.front();
    }
    
    bool empty() {// O(1)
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