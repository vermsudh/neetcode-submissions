class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        //We have been give triplets of the nums[i], nums[j] and nums[k]

        //We have to return the vectors.
        vector<vector<int>> ans;

        //We would have to use a loop to access the first three digits. 

        int n = nums.size();

        sort(nums.begin(), nums.end());

        for(int i = 0; i < n; i++){

            if(nums[i] > 0) break;
            if(i > 0 && nums[i] == nums[i -1]) continue; 


            int j = i + 1;
            int k = n - 1;

            while(j < k){
                int sum = nums[i] + nums[j] + nums[k];

                if(sum > 0){
                    k--;
                }else if(sum < 0){
                    j++;
                }else{
                    ans.push_back({nums[i], nums[j], nums[k]});
                    j++; k--;
                    while(j < k && nums[j] == nums[j - 1]) j++;
                }
            }
        }

        return ans;
    }
};
