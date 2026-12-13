class MinStack {
public:

    //Since we are going to solve this question using stacks. 
    //We can use stack using vector
    //Lets create a vector which will carry the pair of int values.
    //One int value will be the main value which will be pushed every single time.
    //The other int value will track the min int values.
    vector<pair<int, int>> designStack;

    MinStack() {} // This is a constructor which will convert into object when the call has been made. 
    
    void push(int val) {
        //We have to complete this question in O(1) TC. 
        //Now we need to think of 2 conditions. 

        //We are going to insert only the min values into the second int value. SO we woudl need to compare the values
        //each time we push the values. 

        // When there is no value, the first push will have normal int value and min will be assigned to that number as well. 
        if(designStack.size() == 0){
            //In this case, just insert the val into the vector.
            designStack.push_back({val, val});
        }
        else{
            //Now, Assume we already have a value. 
            //Assume if have 1 already in the vector in both int values. 
            //Now we have to do push(2)

            //We can insert the val into the vector normally for the first value of the vector. 
            //But for the second value which have the track of the min values. We would need to check if val is smaller than previous stored 
            //value or not. SO basically if 2 is greater than or smaller than 1. 

            //We can store currentMin inside the variable.
            int minValue = designStack.back().second;

            if(val >= designStack.back().second){
                //Then only insert into designStack second value. 
                designStack.push_back({val, minValue}); // keep the same value as before if val is greater than the back.second();
            }else{
                designStack.push_back({val, val});
            }
        }
    }
    
    void pop() {
        //Now, we only pop the value when we have some value inside the vector. 
        if(designStack.empty()){
            return;// we wo not do anything we do not have anything inside the vector. 
        }
        designStack.pop_back();
    }
    
    int top() {
        //We have to return the top value.
        if(designStack.empty()){
            return -1;
        }
        return designStack.back().first;
    }
    
    int getMin() {
        //We have to return the min value.
        if(designStack.empty()){
            return -1;
        }
        return designStack.back().second;
    }
};
