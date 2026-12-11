class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> updated = nums;
        
        int count = 0;
        while(count < k){
            for(int i = 0; i < nums.size(); i++){
                if(i == 0){
                    if(nums[i] <= nums[i+1]){
                        updated[i]--;
                    }
                }
                else if(i == (nums.size()-1)){
                    if(nums[i] > nums[i-1]){
                        updated[i]++;
                    }
                }
                else{
                    if(nums[i] <= nums[i+1]){
                        updated[i]--;
                    }
                    if(nums[i] > nums[i-1]){
                        updated[i]++;
                    }
                }
            }
            
            count++;
            nums = updated;
        }


        return nums;
    }
};