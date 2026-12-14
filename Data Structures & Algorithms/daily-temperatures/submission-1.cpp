class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        //We have to find a warmer day and keep track of those days when we see it warmer. 
        //Since we are going to use stack for this problem to solve it in O(n) and SC : O(n).


        //Now, we have daily temperatures to solve using monotonic stack which can bring
        //down the TC to O(n);

        int n = temp.size();

        stack<pair<int, int>> st; // this will store the temp and the day to get the count of
        //those day when we see a warmer day.

        //Since we are just going to update those value when we find warmer day. 
        //Lets assume we have no warmer day at first only.

        vector<int> ans(n, 0); //Now we have created a vector of n size already with a value. 
        //This will handle our edge case already when we find no warmer day. 

        //Now we are going to run a for loop to traverse over the vector. 


        for(int i = 0; i < n; i++){
            //Now, we have to find those days when we have warmer temp and note down the consecutive no. of days in
            //forward direction.

            while(!st.empty()  && temp[i] > st.top().first){
                int prevIndex = st.top().second;
                ans[prevIndex] = i - prevIndex;
                st.pop();
            }
            st.push({temp[i], i});
        }

        return ans;
        // ----------------------------
        // Brute force approach

        // Lets implement this using nested loop which will take O(n ^ 2) TC and can give us 
        //TLE.

        // int n = temp.size();

        // // lets take a vector to store the spans.
        // vector<int> ans(n , 0);

        // for(int i = 0; i < n; i++){
        //     for(int j = i + 1; j < n; j++){
        //         if(temp[i] < temp[j]){
        //             ans[i] = j - i;
        //             break;
        //         }
        //     }
          
        // }

        // return ans;
    }
};
