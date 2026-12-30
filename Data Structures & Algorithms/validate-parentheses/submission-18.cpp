class Solution {
public:
    bool isValid(string s) {
        //for this, we are going to use stack to store all the opening bracekts first 
        //After this, we will 
        stack<char> st;

        for(int i = 0; i < s.length(); i++){
            
            if(s[i] == '[' || s[i] == '{' || s[i] == '('){
                st.push(s[i]);
            }else{

                if(st.empty()){
                    return false;
                }
            
                if( (st.top()== '(' && s[i] == ')') ||
                    (st.top()== '[' && s[i] == ']') ||
                    (st.top()== '{' && s[i] == '}')
                ){
                    st.pop();
                }else{
                    return false;
                }
                
            }

        }
        return st.size() == 0;
    }
};
