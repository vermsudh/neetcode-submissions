class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        //We have been give the two vectors which are nums1 and nums2.

        // We we have to find the next Greater Element.

        // Logic: the element to the right, If it is greater, then we have to store in the vector.

        //lets create a ans vector since we are going to store our ans inside this.

        vector<int> ans;

        //Now how to find the greater element.

        //Brute force approach for this would be to use nestes loop.
        //compare the next value if it is greater or not. 
        //If it is not greater or we are not able to find the greater for any element. We have to return -1.

        // According to the question nums1 is the subset of nums2 which means all the elements of nums1 are present 
        // inside nums2. 

        //We can store the every number of nums2 and its nextGreaterElement in the form of a map.
        //Where elements would be the key and the values would be the nextGreaterElement.

        //In order to reduce the TC to O(n), we can use stacks.
        //Firstly, we will run a loop on nums2 and try to store its elements and nextGreater Element inside the 


        // In order to find the nextGreaterNumber. How about we start our loop backwards from 2 to 1 in example 1. 
        //This will help us to keep track of the greater element inside the stack when we push it. We will store the number 
        //in the stack and then move to next number and check if that number is smaller than top of the stack or not. 
        
        int n = nums2.size();

        //Since we are going to use stack and map.lets create that.
        stack <int> st; unordered_map<int, int> m;

        for(int i = n - 1; i >= 0; i--){
            
            //Now, we would need another loop to keep poppint the top of the stack to always have a greater value inside the stack.
            while(!st.empty() && nums2[i] >= st.top()){
                //delete those number when our top of the stack becomes smaller than the current number in the loop.
                //We are going to insert this later in the code when we push st.push(nums[i]);
                st.pop();
            }

            //We know if our stack is empty, which means that there is no greater number or we are starting from the last element where 
            //there will no greater Element.
            if(st.empty()){
                m[nums2[i]] = -1;
            }else{
                //In this case, we will have to insert our top as the ans.
                m[nums2[i]] = st.top();// nums2[i] is not greater than st.top(), then st.top is a greater value in the stack.
            }
            //Lets push the first value inside the stack.
            st.push(nums2[i]);

        }

        //Now we have mapping of all the numbers and its nextGreater Element.
        //For nums2, we will get something like this : [-1, -1, 4, 3]

        //Inside the map, we will values like this from nums2. 

        // map = {
        //         2 : -1
        //         4 : -1
        //         3 : 4
        //         1 : 3
        //       }

        //Now, we know that in nums 2 we have these elements : [4,1,2]
        //We just have to return the values of the keys stored in the map.
        //Since it has been given that the elements of nums1 will always be there inside nums2 since it it is subset.

        for(int i = 0; i < nums1.size(); i++){
            //Lets run a forward loop to insert the values inside the vector. 
            //We will use find function of maps to find if the key matches or not. If it matches, then we just have to push_back
            //into the vector.
            if(m.find(nums1[i]) != m.end()){
                ans.push_back(m[nums1[i]]);
            }
        }
      
        return ans;
    }
};