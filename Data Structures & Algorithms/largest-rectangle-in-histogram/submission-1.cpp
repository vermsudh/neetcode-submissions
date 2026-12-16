class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {

        int n = heights.size();

        //In this question, we have to find largest rectangle area that we can form.

        //We know that the area of the rectangle is going to be height * width.

        //We have been given height already inside the heights vector that will tell us the hights : heights[i]

        //==========================================================================

        //Now how to calculate the width of the rectangle.

        //We know that if we have to calculate the area of height 2 in this example : {7,1,7,2,2,4}

        //We would have to need to follow the numbers until we see a lesser value than 2. 
        //For example: We know that 1 is smaller on the left side. So we would have to ignore that 1 width.

        // Here is the array : 7 1 7 2 2 4
        // Here is the index : 0 1 2 3 4 5 

        //In order to calculate the width : we know that we would have to subtract the right index with the left. 
        //For example if we have to calculate the width from height[1] to height[3]
        //We would need to subtract 3 - 1 => 2. 2 is the width of this particular traingle.

        //We know that we have to keep findiding the width until we see a smaller number from both sides.

        //1) Right Smaller Element  => We can use the next Greater element logic to out this.

        //We are going to store all the elements inside the vector right.
        vector<int> right(n, 0);// Creating a vector of height size where we are going to fill our value.

        //Since we have to find the next Greater element. It would be better if we start our loop from the back.
        //As it would be easy to track the numbers. We know that the last number will hold -1 value as there is no higher 
        //value that can be found after this number.

        //Since we need to solve this in O(n) TC. We are going to use stack in order to solve this using monotronic approach.

        stack<int> st;//We are going to always store our smallest value in the stack as we move through the loop.
        //One more thing which is quite important is that we know that we are going to calculate our width. We would need indices
        //SO we are going to store the indices in the stack instead of the heights[i]


        for(int i = n - 1; i >= 0; i--){
            //Now we are running from backwards.

            //We would need another loop to keep popping those values from the stack if we ever find a smaller value.
            while(!st.empty() && heights[i] <= heights[st.top()]){
                st.pop();
            }

            if(st.empty()){
                //We need -1 if we have our stack empty as it will not carry any value.
                right[i] = n;
            }else{
                right[i] = st.top();
            }

            //Lets push the first value which is 4 in the stack.
            st.push(i); 

            //Dry RUN:
            //when i = n -1 which is 5 and currently it is at  heights[5] = 4;
            //This is going to be -1.

            //when i = 4 now. Now Height[4] = 2
            //currently we have this value in the stack = {5}
            //compare heights[4] with heights[5] => 2 and 4 //We know that 2 is smaller.
            //We are going to pop from the stack and store 4 inside the stack.


        }


        //Lets empty our stack first of all in order to reuse it.

        while(!st.empty()){
            st.pop();
        }

        //Lets find the left smaller element using previous smaller element algorithm.
        vector<int> left(n, 0);

        for(int i = 0; i < n; i++){

            while(!st.empty() && heights[i] <= heights[st.top()]){
                st.pop();
            }

            if(st.empty()){
                left[i] = -1;
            }else{
                left[i] = st.top();
            }

            st.push(i);
        }



        //2) Left Smaller Element => We can use the next Greater element logic to out this.


        //Since we have to return an int. Lets write a logic on how to calculate the maxArea that can be formed in this histogram.
        int maxArea = 0;
        for(int i = 0; i < n; i++){
            //We are going to save our maxArea inside the variable.

            //Now we have store our width inside our vector. We are going to try each one of them.
            int width = right[i] - left[i] - 1;

            int area = heights[i] * width; 
            //We know that our height is going to be straight forward which is heights[i]; 
            
            //The main logic would be to calculate width.

            maxArea = max(maxArea, area);

        }

        return maxArea;
    }
};
