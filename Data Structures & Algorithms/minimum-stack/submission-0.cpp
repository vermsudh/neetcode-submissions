class MinStack {
public:

    //Lets create our mainStack where we are going to store the values regardless. 
    //Since we are going to solve this question using vectors. //lets create them.
    vector<int> mainStack;
    vector<int> minStack;

    MinStack() {
        
    }
    
    void push(int val) {
        //We will only push the value in the min Stack when the current value is smaller than the mainStack.top()
        if(mainStack.size() == 0){ //Since this is the first value. 
            mainStack.push_back(val); 
            minStack.push_back(val);
        }
        else{
            //Now, suppose we are inserting 2 after adding 1. 
            //We would need to keep track of the min out of these two. So we would have to.
            //compare this value with the top of mainStack. 
            if(minStack.back() >= val){
                //In this case, add the 
                minStack.push_back(val);
            }
            mainStack.push_back(val);
        }
    }
    //Now, we have stored the usual values inside the mainStack and min values inside minStack using vectors. 
    // Now, when we call the pop function. It should delete both values from the top of the mainStack
    //and minStack.
    //REMEBER to delete it from both vectors to avoid wrong ans. 
    
    void pop() {    
        //1st check when there is no value inside the vector. 
        if(mainStack.size() == 0) return;
        
        //Now, when we have a same value stored inside the mainStack and minStack vector. 
        //In that case only we would have to remove the value. 
        //For example if we have mainStack = (1, 2, 3, 4) and minStack = (1)
        //If we pop without checking if our minStack is 1 and mainStack is 4 and we remove it. 
        //We will loose our min. 
        //We wonly delete from both when they tops are equal. 

        if(mainStack.back() != minStack.back()){
            mainStack.pop_back();
        }else{
            mainStack.pop_back();
            minStack.pop_back();
        }
    }
    
    int top() {
        //Now, when we call this. We just have to return the top or the back of mainStack. 
        //Base case : if vector is empty, we can return -1; 

        if(mainStack.size() == 0) return -1;

        return mainStack.back();
    }
    
    int getMin() {
        //Now we are alreay keeping a seperate track by having another vector called. minStack. 
        //We will simply return the top as it always carry the min value stored. 

        if(minStack.size() == 0) return -1;

        return minStack.back();
    }
};

//In this question, when we call minStack a new object will be created and we will use the object
//to call the methods like push, pop, top and getMin()

//Suppose we have pushed the following 
// minStack.push(1);
// minStack.push(2);
// minStack.push(0);

//We know the min value out of these values which is 0.

//So, if we call 
// minStack.getMin();  it will return 0

//minStack.pop(); // which removed the top which is 0 .
// minStack.top();    // return as 2 is the top at the stack. 

//Now when we call get min, we have 1 and 2. Since 1 is min, we will have to return 1. 
//tack.getMin();  return 1

//So we need to keep track of two things. One if the minValues stored and the actual values. 

//Suppose we have this 
// minStack.push(1);
// minStack.push(2);
// minStack.push(0);

//We can store the values one by one. 
//At first, we are going to simply add 1 in the minStack and assume that it is is min value currently. 
//Now when we store 2 to the main stack. We are going to compare our current val with the minStack.top() which is 1. 
// if the value is smaller than the minStack.top()// then we will store it inside this stack. 
//If it is not, then we will just skip it and just store it on our mainSatck. 