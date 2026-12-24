class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();

        vector<int> left(n, 0);
        vector<int> right(n, 0);

        stack<int> st;

        //Find our all
        for(int i = 0; i < n; i++){
            //Now we have to save all those boundaried for each i'th index when we encounter any smaller 
            //height. For this, we would need to calculate the prev smaller. 
            while(!st.empty() && heights[i] <= heights[st.top()]){
                st.pop();
            }

            if(st.empty()){
                left[i] = -1;
            }
            else{
                left[i] = st.top();
            }
            st.push(i); // since we need to calculate the width, we are going to store the index. 
        }
        //empty the stack.
        while(!st.empty()){
            st.pop();
        }   

        //Now, we need to the calculate the prev smaller from the right side. For this we can run a backward loop.
        
        for(int i = n -1; i >= 0; i--){
            while(!st.empty() && heights[i] <= heights[st.top()]){
                st.pop();
            }

            if(st.empty()){
                right[i] = n;// we would have to take this boundary as n instead of -1 as if we do not the calculate to calculate the width. 
                //If we have -1 as right[i] and suppose we have -1 inleft. Then the width would be -1 + (-1) -1 => -3 which is invalid as the width should be +ve.
                //Since we are running backwards loop and will need to provide +ve value. We are going to take n which is 6 in this case. 
                //6 - 1 -1 = > 4 
            }
            else{
                right[i] = st.top();
            }
            st.push(i);
        }

        //Now we have the previous smaller for the i'th index from the left and right side. 

        int ans = 0; 
        for(int i = 0; i < n; i++){
            int width = right[i] - left[i] - 1;

            int area = heights[i] * width;

            ans = max(ans, area);
        }

        return ans;

    }
};
