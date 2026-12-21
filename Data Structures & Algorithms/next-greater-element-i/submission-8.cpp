class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        //We have to find the the nextGreater element and store the ans. 

        //Given: 
        //1)We have been given that nums1 is the subset of nums2 which means that nums1 elements lies 
        //inside the nums2. 
        //2) We are given that all the elements inside nums1 and nums2 are unique. 
        
        //3)every element in nums2 is more than 0 to 10 k

        //The question wants use to find out the nextGreater element of nums1 assuming that it is inside nums2. 

        //Dry Run
        //Next Greater of nums2  : [1, 3, 4, 2] would be something like this : [3, 4, -1, -1]

        //Now We know the elements of nums1 exists in nums2. SO it will have the same value if we are to take this value from nums2. 

        //Therefore the nums1 Nextgreater array would be something like this [4, 1, 2] :  [-1, 3, -1]

        // {
        //     1 : 3
        //     3 : 4
        //     4 : -1
        //     2 : -1
        // }

        //Brute force approach would be to use nested loop to find the next Greater element. But since we are running an inner to loop 
        //to grab ur second value. 
        //We would have to store the ans of nums2 in the map with elements as the key and its next Greater element with its values. 
        //THen we would have to search in the map for the keys of nums1 to find its corresponding value.
        //TC: O(n^2) and SC : O(n)

        //Optmazied approach would be O(n) and SC: O(n) to use stack instead of using nested loop.

        stack<int> st;
        //First int would be element. Second int would be the value which is next Greater element. 
        unordered_map<int, int> m;

        //Lets try to find the next Greater of nums2 first and store its key and values inside the map.

        int n = nums2.size();

        for(int i = n -1; i >= 0; i--){
            //It would be easier to compare from the back instead of using forward loop. 
            //As we will always have a track of the greater element in the stack and when we move backwards, we will have a value to compare.

            while(!st.empty() && nums2[i] > st.top()){
                st.pop(); //This loop will make sure that we always store greater value in the stack.
            }

            if(st.empty()){ // we know that last element will always produce -1 as there is no value on the right side to compare. 
                m[nums2[i]] = -1;
            }else{
                m[nums2[i]] = st.top();
            }

            //At first, we will have to push a value inside the stack.
            st.push(nums2[i]);
        }

        //Since nums1 is the subset of nums2. It will have the similar elements as nums1. Therefore will have same Next greater element. 


        //Now, we have the copy of the elements in key and its greater value in the values.
        //We just have to run another loop to iterate over nums1 to see if we have the same key. If yes, then we just have to store the values inside the array.

        vector<int> ans;

        for(int i = 0; i < nums1.size(); i++){
            if(m.find(nums1[i]) != m.end()){
                ans.push_back(m[nums1[i]]);
            }
        }
         
        //At last, we have to return the ans.
        return ans;
    }
};