class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        //For this question, we have to return those the number of days it took to get a warmer day.
        //Then save those number of days in the array.

        //Constraints in this question is that 
        //Temp is between 1 to 100 and its length is given.

        //Brute force approach for this question would be to use nested loop which will take O(n^2). TC. 

        int n = temperatures.size();

        vector<int> ans(n, 0); // I am creating an ans vector initlizing it with 0 by default and making its size same as 
        //the size of the temperatures. 

        //We would have to store our ans and keep the count of the days.
        
        // for(int i = 0; i < n; i++){ 
        //     int count = 0;
        //     for(int j = i + 1; j < n; j++){
        //         if(temperatures[i] < temperatures[j]){
        //             count = j - i;
        //             break;
        //         }
        //     }
        //     ans[i] = count;
        // }

        // return ans;

        //This solution would work but we would have to optmaize our code in order to improve TC. 

        //We can use only one loop to iterate over the temperatures.
        //Using stack can bring down the TC: O(n)

        //We can store the first temp in the stack. if we see any higher temp on the upcoming day. 
        //We will store that temp.
         
        //Lets create a stack first of all.

        //Using a monotonic stack, we should be able to solve this problem.

        // temperature :30 38 30 36 35 40 28
        // Days :       0  1. 2.  3. 4. 5. 6

        //If we have to calculate the days it took to get a warmer day 


        //Assume we have this first day and its index value stored inide the stack st : [30 , 0];
        //Now, when we iterate and come to next day which is warmer :  38, 1.

        //Since we see a higher temp, we store this in this stack.
        // Now how many days did it take to get a warmer day than 38? It would be at Day 5 where temp is 40. 
        // SO. our ans can be calculated by 5 - 1 which is 4. //So, we would have to store the max temp in the stack and its index value.


        //Can we say that our ans 

        stack<pair<int, int>> st;

        for(int i = 0; i < n; i++){
            //We are going to store those temp when we see higher temp in the days.
            //We will keep on storing the max temp of the array on top of the stack and its index value or the day when 
            //We had that temp.
            while(!st.empty() && temperatures[i] > st.top().first){

                int prevIndex = st.top().second;

                ans[prevIndex] = i - prevIndex;

                st.pop();
            }


            st.push({temperatures[i], i});
            //Lets push the temp into the stack first of all.
        }

        return ans;

    }
};
