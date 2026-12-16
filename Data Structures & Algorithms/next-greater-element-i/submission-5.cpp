class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        
        //Lets just find the next greater of nums2.

        //for this nums2 : [1,3,4,2]
        //We will have ans : [3 , 4 , -1, -1]


        vector<int> ans;
        // nums1 : [4,1,2]
        //for 4, there is no key as 4 so -1
        //for 1, there is a key


        int n = nums2.size();

        stack<int> st;

        //lets store everything inside the map.

        unordered_map<int, int> m;

        for(int i = n -1; i >= 0; i--){
            
            while(!st.empty() && nums2[i] >= st.top()){
                st.pop();
            }
            if(st.empty()){
                m[nums2[i]] = -1;
            }else{
                m[nums2[i]] = st.top();
            }    
            st.push(nums2[i]);
        }

        //Now run a loop again for nums[1]

        for(int i = 0; i < nums1.size(); i++){
            if(m.find(nums1[i]) != m.end()){
                ans.push_back(m[nums1[i]]);
            }
        }

        return ans;

    }
};