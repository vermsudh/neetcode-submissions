class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        //We have to return a vector in this question. 

        // We have been given two vectors nums 1 and nums 2. 

        // nums1 is the subset of nums2 which means it has the same value of nums2 inside nums1. 
        // Also it has been given that all the elements inside the vector are unique which means none of the 
        // elements inside the vector are duplicated.

        // 1) We have to find the next Greater element for each element. If we find it, then we have the keep those element 
        // on the place where we found the element. 

        // 2) If we are not able to find any greater element of any number then we would have to return -1.

        //lets find the next Greater element for nums2 first. 

        //[1, 3 , 4, 2] => [3, 4, -1, -1]
        //We know that the nextGreater for 1 is going to be 3. 
        //For 3, it going to be 4. 
        //Since there is no greater number after 4. So we have to return -1. 
        //Similarly, we have no number after 2 on the right side, so its going to be -1. 

        //The question is asking us what would be the nextGreater in nums1 which has the same element as nums2. 
        //It is going to be [-1, 3 , -1] 

        //nums2 : [4, 1, 2] 
        //For 4 we know there is no greater element : so -1.
        //For 1  we know there is  greater element : so 3.
        //For 2 we know there is no greater element : so -1.

        //Brute force approach for this would be use nested loop and keep iterating until we find a greater number. 
        //The moment, we find nextGreater number. We are going to store it inside the map to store its key and value. 
        //Key would be the element and value would be the nextGreater element. 

        //Since we have to return the values of nums1 which is a subset of nums2. 

        // In order to solve this in linear time, we can use stack to store our greatest number on top of it to compare it with 
        //current element. THe moment we see any element which is smaller than the current element. We are going to pop it out. 

        stack<int> st; 

        unordered_map<int, int> m;

        //Lets run a for loop.

        //We can run a backward loop inorder to check from the last element first Since we are going to store this element in the stack at first. 
        //We know that last element will always have -1 value as there is going to be no element on the right of the last element.
        int n = nums2.size();
        for(int i = n - 1; i >= 0; i--){
            while(!st.empty() && nums2[i] >= st.top()){
                st.pop();
            }
            if(st.empty()){
                m[nums2[i]] = -1; //store m = {2 : -1}
            }else{
                m[nums2[i]] = st.top();
            }
            st.push(nums2[i]);
        }
        vector<int> ans;
        //Now, we have the values stored inside the map. We just have to assign them in nums1., 
        for(int i = 0; i < nums1.size(); i++){
            if(m.find(nums1[i]) != m.end() ){
                ans.push_back(m[nums1[i]]);
            }
        }

        return ans;

    }
};