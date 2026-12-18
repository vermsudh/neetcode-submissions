class Solution {
public:
    int calPoints(vector<string>& operations) {
        //We have to create a function which will return a int value 
        //Which is going to be our score. 

        //We are going to note down the expressions first. 

        //We are provided with a vector of string where we have either
        // x: int value of the score. 
        // +: We would have to add the the current score with previous score. 
        // C: In this case, we have to remove the last score. 
        // D: IN this case, we are going to multuple the last 2 digits. 

        //Lets iterate over the vector first of all

        //the best solution would be to use stack DS to store all the int values in the stack
        //to always keep track of the last value. 

        //At last we have to return the sum of all the digits. 
        //So we are just going to update all the int values and store it one by one in the stack.
        //At last, we will do the summation of it to obtain our ans. 
        //Since stack uses LIFO : Last In First Our method. We will be able to access our last added 
        //score.
        stack<int> st;

        for(string op: operations){
            //We would need to use STL function to cover the string into int value. 
            //stoi can be used to conver into string.
            if(op == "D"){
                //In this case, we have to delete the last value. 
                //pop from the stack. 
                //To double the last added number. We just have to access the number. 
                int lastNum = st.top();

                st.push(lastNum * 2);
                
            }else if(op == "+"){
                //This means we have to add the current op with last added value in the stack to 
                //get our ans. 
                int firstValue = st.top();

                //To obtain its second last value. We need to pop from the stack.
                st.pop();

                int secondValue = st.top();

                int sum = firstValue + secondValue;

                //Now, insert the value back to the stack that we have taken out not loose our firstValue
                st.push(firstValue);

                st.push(sum);
            }else if(op == "C"){
                st.pop();
            }else{
                //convert op string into int using the function and store it inside the stack.
                st.push(stoi(op));
            }
        }

        //Now, we have to calculate the sum. 
        int sum =0;

        while(!st.empty()){
            sum += st.top();
            st.pop();
        }

        return sum;

    }
};