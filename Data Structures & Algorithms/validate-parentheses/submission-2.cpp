class Solution {
public:
    bool isValid(string str) {
        //We can use stack for this question in order to solve this using O(n) TC and O(1)SC. 

        //We have conditions to implement that the string has valid parenthesis. 
        // 1) Every open bracket is closed by the same type of close bracket.
        //Example : str = " ()[]{},  ([]) , [{()}]"

        // 2) Open brackets are closed in the correct order.
        //Example: str = make sure that the opening bracket should come first. str : "[()]"

        // 3) Every close bracket has a corresponding open bracket of the same type.


        //We have to return true if we have valid parenthesis. 

        //We can store the opening brackets inside the stacks and then we encounter the 
        //closing brackets, we will have to pop the opening bracket out from the stack. 

        //At last, the stack that we have created should be empty as every opening bracket should get
        //deleted if we have a valid parenthesis. 

        //If there is some char left inside the stack, then it will false. 

        //Lets create a stack of characters since we are storing chars. 
        stack<char> st;

        //Lets run a loop over the string. 
        for(int i = 0; i < str.length(); i++){
            //This loop will run from first char to last char in the string. 

            //1st) We would need to insert the opening brackets which are '(, [ , {'
            if(str[i] == '(' || str[i] == '[' || str[i] == '{'){//opening brackets. 
                //insert it inside the stack. 
                st.push(str[i]);
            }else{ // now comes the closing bracket part.

                // We would need to compare the top element value of stack with the str[i]. 
                //If they are matching, then we are going to remove the opening bracket from the 
                //stack. 

                //There is one thing that we need to check is

                if(st.size() == 0){
                    return false;
                }

                if(
                   (st.top() == '(' && str[i] == ')') ||
                   (st.top() == '[' && str[i] == ']') ||
                   (st.top() == '{' && str[i] == '}') 
                  )
                {//If the opening characters inside the stored stack is matching with the closing
                //bracket of next char in the string, then we can pop that character out. 
                    st.pop();
                }else{// then we will have some character left inside the stack which is going to be 
                    // false. we can simply return false.  
                    return false;
                }
            }

        }
        //Since we need to check if the size of the stack is empty or not. 
        return st.size() == 0;
    }
};
