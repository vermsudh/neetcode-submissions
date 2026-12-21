class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {

        int n = heights.size();

        //Now, we have to write the logic to find out the width of the rectangle. 


        //If we look carefully at this example 1, For this selected part the maxHeight is 2. 
        //THe moment, we hit 1 of the left side: We know this will not form a rectangle. 
        //Also, we know that 4 is the last height[5] => 4. SO automatically 4 would be the last boundary on the right side. 


        //Can we say that our boundary is moving height[i] on each direction(left and right) until it reaches lesser height? 
        //In short, our left boundary is moving until see it height[i] = 2. 
        //Our right boundary is moving until we see any value smaller than its height[i]. 

        
        //Lets try to find the boundaries using next Greater and previous smaller approach. 

        //Next Greater

        vector<int> right(n, 0);
        vector<int> left(n, 0);


        //left boundary. 
        //We will be storing all the left boundary inside an array for the height[i] inside the left array.

        //We need to calculate the previous small for this. 
        
        stack<int> st;

        for(int i = 0; i < n; i++){
            
            while(!st.empty() && heights[i] <= heights[st.top()]){
                st.pop();
            }

            if(st.empty()){
                left[i] = -1;
            }else{
                left[i] = st.top();
            }
            //We are going to save the index position in the vector as it will be used to get the width.
            st.push(i);
        }
        //This will produce array left : [-1, -1, 1, -1, 2, 2]
        
        //Now, we would have to empty the stack to use this stack to find the right boundary.

        while(!st.empty()){
            st.pop();
        }

        //Now, lets find the right boundary and store its index inside the right vector.
        for(int i = n -1; i >= 0; i--){
            
            while(!st.empty() && heights[i] <= heights[st.top()]){
                st.pop();
            }

            if(st.empty()){
                right[i] = n;
            }else{
                right[i] = st.top();
            }
            //We are going to save the index position in the vector as it will be used to get the width.
            st.push(i);
        }



        //We are given an array of heights where 
        //heights : [7,1,7,2,2,4]
        //Index  :  [0 1 2 3 4 5]

        //We are also given that width of each height[i] is 1. 

        //We are provided already with the heights. 

        //We know in order to find the maxArea.
        //Lets just write the logic to find the maxArea first of all.

        //We know the area of rectangle would be height * width. 
        //Where height is given. 
        //We have to find out the width which is basically the index of the array. 
        //For example for this highlighted rectangle. width would be 5 - 2 => 3

        //Lets just write a logic to find out the maxArea if assuming we have the values of heights and width for now.

        int largestRectangle = 0;

        for(int i = 0; i < n; i++){

            int width = right[i] - left[i] - 1;
            
            int area = heights[i] * width;

            largestRectangle = max(largestRectangle, area); // this will store max Area as we iterate over the rectangles. 
        }

        return largestRectangle;

    }
};
