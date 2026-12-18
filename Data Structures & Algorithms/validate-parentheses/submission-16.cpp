class Solution {
public:
    bool isValid(string s) {
        //In this question we have to check if we have a 

        // Every open bracket is closed by the same type of close bracket.
        // Open brackets are closed in the correct order.
        // Every close bracket has a corresponding open bracket of the same type.

        //We have to make sure that every opening bracket should have closing bracket right
        //after it opens. which means we can't have our string like this : 
        //[[{]}] In this example our { is not closing right after it opens up. So this if false. 
        
        stack<char> st;

        for(int i = 0; i < s.length(); i++){
            if(s[i] == '{' || s[i] == '(' || s[i] == '['){
                st.push(s[i]);
            }else{

                if(st.empty()){
                    return false;
                }

                if(
                   (st.top() == '{' && s[i] == '}') || 
                   (st.top() == '[' && s[i] == ']') || 
                   (st.top() == '(' && s[i] == ')') 
                ){
                    st.pop();
                }
                
                else{
                    return false;
                }
            }
        }

        return st.size() == 0;
    }
};
