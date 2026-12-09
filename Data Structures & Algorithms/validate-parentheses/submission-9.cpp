class Solution {
public:
    bool isValid(string str) {
        //We would have to solve this question using stack. 

        //First of all, we will have to check if we are able to make complete pairs of the opening 
        //and closing brackets. 

        //We would have to store our opening brackets only inside the stack. 
        //Then we know that if we have a opening bracket store inside the stack. the closing should be 
        //right after it as we can see in the given examples. 
        
        //Lets create a stack to store them.

        stack<char> st; //since "" are stored inside a stack

        for(int i = 0; i < str.length(); i++){
            
            //Lets put a condition if we see any character with the opening brackets, we are going to store it inside the stack. 

            if(str[i] == '(' || str[i] == '{' || str[i] == '['){
                st.push(str[i]);
            }else{
                //Now we have the stored opening brackets. 

                //Now if we look at this example : ([{}])
                //the top of the stack should be { and its closing bracket is right after this. 
                //We would have to compare if stack top is equalt to 4th iteration of str[i] which is }
                //Then we are going to pop this opening bracket out from the stack as we have found its pair. 

                //There is one corner case, What if we have this as an example : "( ) }"
                //We will be able to find the pair and pop out the ( bracket from the stack. 
                //Now we will have { which is a starting bracket. 
                //If we carefully looking into our current condition, this won't get pushed into the stack and if it does gets in.
                //Then stack will remain 0 which will make this example false. 
                //So we would have to mention 
                if(st.size() == 0){
                    return false;
                }

                if((st.top() == '{' && str[i] == '}') ||
                   (st.top() == '[' && str[i] == ']') ||
                   (st.top() == '(' && str[i] == ')')
                ){
                    //then we would have to pop out from the stack.
                    st.pop();
                }else{
                    //If we are not able to find the pair and left with any element insdie the stack, IN that case, we will return false. 
                    return false;
                }
            }
        }
        //At last, we whave to make sure that our stack is empty to make the condition true. 
        return st.size() == 0; //If it is 0, it will return true, otherwise false. 
    }
};
