class Solution {
public:
    int search(vector<int>& nums, int target) {
        //We know that the data is sorted. So we would have to use binary search. 
        //Where we will ignore that half where our target will never exist. 

        //Lets get the size of the nums.
        int start = 0;
        int end = nums.size() - 1;

        

        //We have a mid point. 
        //Assume we have this array : [1 , 2 ,3 , 5, 6, 7, 8, 9, 10, 12, 13 ] target is 9.
        //According to this array, our mid point is going to be at num : 7.

        while(start <= end){//we are going to move start and end and we are going to move them closer to each other. 

            //We would need to know the mid point. 
            int mid = start + (end - start)/2;

            //Now, we know we find our target value. we have to return its index. 

            if(nums[mid] == target){
                return mid;
            }
            else if(nums[mid] < target){ // from our example, we know that our ans will never exist on the left of mid of the array. As all the values are going to be 
                start = mid + 1;
            }else{
                end = mid - 1;
            }

        }
        return -1; // if there is no value exists at the target. 
    }
};
