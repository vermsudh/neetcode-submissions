class MinStack {
public:

    vector<int> mainStack;
    vector<int> minStack;

    MinStack() {}
    
    void push(int val) {
        //If we do not have any value in the minSTack and mainStack vectors. Then we have to push.
        if(mainStack.size() == 0){
            //We are just going to pushback.
            mainStack.push_back(val);
            minStack.push_back(val);
        }else{
            //Now, when we have some values inside the mainSTack.

            //We have to insert values inside the mainStack normally but we need to store min in minStack only. 
            //If we encounter any value where the new val is greater than minStack.back(), then we will not insert it.

            if(minStack.back() >= val){
                minStack.push_back(val);
            }
            mainStack.push_back(val);
        }
    }
    
    void pop() {
        //We only pop if our minStack back and mainStack are same. Otherwise we will loose our minStack.
        if(mainStack.back() == minStack.back()){
            minStack.pop_back();
        }
        mainStack.pop_back();
    }
    
    int top() {
        return mainStack.back();
    }
    
    int getMin() {
        return minStack.back();
    }
};
