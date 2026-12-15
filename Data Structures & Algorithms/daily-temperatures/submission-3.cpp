class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        //Since we have to return a vector. 

        int n = temperatures.size();

        //We are going to create n number of int and initilize the value 0 to handle a edge case when we are not able to find 
        //any warmer day.

        vector<int> ans(n, 0);

        //We are going to create a stack where we are going to store the temp and mark its date.
        stack<pair<int, int>> st;

        //Lets traverse over the temperature array.

        for(int i = 0; i < n; i++){
            //We would another loop inside this loop that should traverse from one day to find the next warmest day.
            //Now we need to run this loop until we find a warmer day.
            while(!st.empty() && temperatures[i] > st.top().first){
                //1 st condition: We have to find the warmer temp so run until we find a warmer temp and since we are going to pop 
                // the stack values. We need to make sure we only run this loop until we have some value inside the stack to compare. 
                
                //Now, we need to presever the prevIndex as we are going to assign this in the ans vector. 
                int prevIndex = st.top().second; // first we are going to handle the prevIndex and then move to the next index. 

                ans[prevIndex] = i - prevIndex; 
                //1) iteration : 
                // prevIndex = 0. 
                //ans[1] = 1 - 0; so, we have ans = {1, 0, 0, 0, 0, 0, 0, 0, 0, 0}

                st.pop();//Then we are going to pop out from this. 
            }

            //At first we are going to add the first value which is at i = 0 in the stack. 
            st.push({temperatures[i], i});

        }
        return ans;
    }
};
