class Solution {
public:
    int trap(vector<int>& height) {
        //In this question we have been gievn the heights and we need to check how many units
        //of water we can store inside the them.

        //Few checks to store the water would be.
        //1) Anything could be stored after the first boundary. Think of it as the first wall of a container.

        //2) If you notice this example 1 image. The water level is stored by two boundaries the height is being 
        //decided by a shorted wall. For example : from index 1 to index 3, the water level stays until height 2. 
        //If we take one more unit after this, the water can spill.

        //We would need a formula to calculate the units of water that can be stored. 

        //If we look carefully at Index 1 to 3 which has a height of 2 and 3. 
        //The height or the boundary is being decided by calculating the max of each side. 
        //The right and left Max. 
        //If we have to calculate the water trapped at index 2 which is 0.
        //We are going to check its left and right max height boundary. which is 2 and 3 at index 1 and 3. 
        //So the waterTrapped by specific index = min(leftMax, rightMax) - height[i] => min (2, 3) - 0 => 2 - 0 => 2
        //We can calculate this waterTrapped for each index and get the sum of it to get our ans.

        //-------------------------------------------
        //Approaches

        //1) Brute force approach : O(n^2)

        int n = height.size();//to store the size of the array in a variable.

        //lets also initlize a variable to store our ans.
        int waterTrapped = 0; //Since we know the value that ar being provided to us are either 0 or +ve. SO we can take 0.

        //Since we have to comeup with leftMax height and rightMaxHeight. 

        //Our outer loop runs when the inner loop finishes. 

        //So our inner loop will keep on moving from 0 to n which can be resonsible to calculate the right boundary. 
        //We can pick out the max height by moving through the loop. 
        
        //Similary for left boundary, we can move our outer loop.

        //In order to obtain the max height boundary for each direction. we would need a default value to compare it with. 

        // int leftMax = height[0]; 

        // //Lets write our outer loop.

        // for(int i = 0; i < n; i++){
        //     leftMax = max(leftMax, height[i]); // this will give us the longest boundary.
        //     //Now for the rightMax, we would need to initlize its first value with ith index.
        //     int rightMax = height[i];

        //     for(int j = i + 1; j < n; j++){
        //         //Now we have to calculate our rightMax. 
        //         rightMax = max(rightMax, height[j]);
        //     }
        //     // Now, we have to calculate 
        //     //Since we have to keep adding the watterTrapped. We would have to use this waterTrapped+=
        //     waterTrapped += min(rightMax, leftMax) - height[i];

        // }

        // return waterTrapped;

        //This solution is going to be solved in O(n^2)TC and O(1) SC.


        //2)  Better approach : Using prefex Array approach which can solved in O(n) and SC : O(1)

        //Now can we optmaize this code further. 
        //By not using one of the inner loop can bring the TC to O(n). 
        
        //We are running a inner loop to calculate the lefMax and rightMax which is the boundary to decide how much water can be stored 
        //inside.

        //Lets calculate the prefix max from left to right. THIS WILL BECOME OUR RIGHTMAX VECTOR.

        //Lets create two vectors and fill them up with the same size as the size of height vector.
        //height = [0, 2, 0, 3, 1, 0, 1, 3, 2, 1]
        // vector<int> rightMax(n, 0);
        // vector<int> leftMax(n, 0);

        // //We are going to run a loop from 1 to n to store all the leftMax which is basically the prefixMax.
        
        // //Again, we would need a base value to compare, So lets initlize the first value of leftMax[o] to height[0]
        // leftMax[0] = height[0];
        // for(int i = 1; i < n; i++){//Since we have already taken the height[0], we are going to start our loop from 1 to n
        //     leftMax[i] = max(height[i], leftMax[i - 1]); 
        //     //1st iteration it is going to compare 2 and 0. leftMax[1] = 2. Since 2 is max numbe out 0,2
        //     //2nd iteration it is going to compare 2 and 0. leftMax [2] : 2

        //     //leftMax = {0, 2, 2, 3, 3, 3, 3, 3, 3, 3}
        // }

        // //Similarly, we are going to find our rightMax by running a backward loop as we need to start from the right.
        // rightMax[n-1] = height[n - 1];
        // for(int i = n - 2; i >= 0; i--){
        //     rightMax[i] = max(height[i], rightMax[i + 1]); 
        //     //1st iteration would be compare 1 and 2. Store 2 
        //     //rightMax = {1, 2, 3, 3, 3, 3, 3, 3, 3, 3}
        // }
        
        // //Now we have store leftMax and rightMax inside the vectors. 
        // //We can run another loop to calculate our waterTrapped now.

        // for(int i = 0; i < n; i++){
        //     waterTrapped += min(rightMax[i], leftMax[i]) - height[i];
        // }

        // return waterTrapped;

        //3) The last approach would be the most optamzied approach in this case which is going to solve this question in 
        //Using 2 pointers

        //Lets initlize our 2 pointers.

        // int left = 0;
        // int right = n - 1;
        
        // //We are going to store our leftMax and rigthMax in this variable.
        // int leftMax = 0, rightMax = 0;

        // while(left < right){
        //     leftMax = max(leftMax, height[left]);
        //     rightMax = max(rightMax, height[right]);

        //     if(leftMax < rightMax){
        //         waterTrapped += leftMax - height[left];
        //         left++;
        //     }else{
        //         waterTrapped += rightMax - height[right];
        //         right--;
        //     }
            
        // }

        // return waterTrapped;

        //4) Approach would be to use monotonic stack approach which can also solve this in linear SC and TC.

        stack<int> st;// Monotonic decreasing stack storing INDICES

        for(int i = 0; i < n; i++){
            // While the current bar is taller than the bar at the top of the stack,
            // we have found a RIGHT wall (i) for a basin floor (mid).
            while(!st.empty() && height[i] > height[st.top()]){
                int mid = st.top();
                st.pop();
                // If the stack becomes empty after popping mid,
                // there is NO LEFT wall to trap water.
                if(st.empty()){
                    break;
                }

                int left = st.top();                          // Left wall index
                int right = i;                                // Right wall index
                int width = right - left - 1;                 // Distance strictly between walls
                int boundedHeight = min(height[left], height[right]) - height[mid];

                waterTrapped += width * boundedHeight;
            }
            // Push current index onto the stack
            st.push(i);
        }

        return waterTrapped;

    }
};
