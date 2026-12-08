class Solution {
public:
    bool isValid(string str) {
        //We have to return true if we have a valid parentheses. 

        //If we have a valid string s : "([{}])"

        //We are going to store the opening brackets inside the stack. 
        //Then we are going to check if we have a valid closing brackets outside the 
        //stack, if we have it then we are going to pop out those opening brackets. 

        stack<char> st;

        //Lets run a loop to iterate over the string.
        for(int i = 0; i < str.length(); i++){

            //Dry Run. 
            // Example 1: s = "[]"
            //We are going to store '[' inside the stack. With the same loop, we are going
            // to check if our st.top() == str[i]. If it is matching, then pop out char from 
            // the list. 

            //Example : 2 -> s : "( { } [] ] )"

            // 1st)iteration : st.top == '('
            // 2st)iteration : st.top == '{'
            // 3rd) Now, we have a closing bracket '}'. We are going to compare if our top 
            // element of the stack is equal to str[i] which is, so we are going to pop out this element from the stack. 
            //4) iteration : Now we have only "(" inside the stack. 
            //Now we have '[' this character inside the string. Since this is a opening bracket, we are going to store this inside the stack. 



            if(str[i] == '(' || str[i] == '{' || str[i] == '['){
                //In this case, we will insert the opening brackets inside the stack. 
                st.push(str[i]);
            }else{ // Now, when we have other cases, like closing bracket. 

                //There will 2 corner cases. 
                // 1) When the stack is not empty, in that case, we have to return false. We have handled this condition at last. 
                // 2) Example : ' ( ) }' 
                // //In this case, you can see that opening and closing brackets are coming together.
                // In this case, the } is coming after so the stack size will change to not 0. we need to make sure that stack should not become 0 before we iterate 
                // over each characters to make sure we have valid parenthesis. or not. 
                if(st.size() == 0){
                    return false;
                }

                //Now we would need to compare if top of the stack element is matching with closing brack. 

                if((st.top() == '(' && str[i] == ')') ||
                   (st.top() == '{' && str[i] == '}') ||
                   (st.top() == '[' && str[i] == ']'))
                {
                    st.pop();
                }
                else
                {
                    return false;
                }
            }
        }
        //At last the base codition would be only true if we have our stack empty. 
        return st.size() == 0; // Otherwise false if the stack is not empty. 
    }
};
