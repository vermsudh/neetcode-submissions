class MinStack {
public:

    vector<pair<int, int>> minStack;// In order to make this into one O(n) SC. We are going to make this 
    //into pair, where we are going to store our min in vector.second(); 

    MinStack() {} // constructor.
    
    void push(int val) {
        //We are going to push the values when we know that the pairs inside the vectors are 0.
        if(minStack.size() == 0){
            //Then we are going to make the min value inside the stack.
            minStack.push_back({val, val});
        }
        else{
            int currentMin = minStack.back().second;

            if(val >= minStack.back().second){
                minStack.push_back({val, currentMin});
            }else{
                minStack.push_back({val, val});
            }
        }
    }

    //Now we have to check if our pair does not have values or not. 
    void pop() {
        if (minStack.empty()) {
            return;
        }
        minStack.pop_back();
    }
    
    int top() {
        if(minStack.empty()){
            return -1;
        }
        return minStack.back().first;
    }
    
    int getMin() {
        if(minStack.empty()){
            return -1;
        }
        return minStack.back().second;
    }
};
