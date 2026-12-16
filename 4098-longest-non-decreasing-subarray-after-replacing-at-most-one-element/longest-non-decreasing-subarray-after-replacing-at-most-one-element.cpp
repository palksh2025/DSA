class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        if(n == 1){
            return 1;
        }

        int p = -1;
        for(int i = 1; i < n; i++){
            if(nums[i] >= nums[i-1]){
                p = 0;
            }
        }
        if(p == -1){
            return 2;
        }

        vector<vector<int>> arr;

        int flag = 0;   // 0 -> No Order, 1 -> Non-Decreasing Order

        int starti = -1;
        int endi = -1;
        for(int i = 1; i < n; i++){
            if(flag == 0 && nums[i] >= nums[i-1]){
                starti = i-1;
                flag = 1;
            }
            else if(flag == 1 && nums[i] < nums[i-1]){
                endi = i-1;
                flag = 0;
                arr.push_back({starti, endi});
            }
        }
        if(flag == 1){
            arr.push_back({starti, n-1});
        }

        if(arr.size() == 1){
            if(arr[0][0] == 0 && arr[0][1] == n-1){
                return n;
            }
            return (arr[0][1] - arr[0][0] + 2);
        }

        int maxlength = 0;

        for(int i = 1; i < arr.size(); i++){
            if(arr[i][0] - arr[i-1][1] == 1){

                if(nums[arr[i][0] + 1] >= nums[arr[i-1][1]] || nums[arr[i][0]] >= nums[arr[i-1][1] - 1]){
                    if(maxlength < (arr[i][1] - arr[i-1][0] + 1)){
                        maxlength = (arr[i][1] - arr[i-1][0] + 1);
                    }
                }
            }
        }

        cout<<"l: "<<maxlength<<endl;

        for(int i = 0; i < arr.size(); i++){
            if(maxlength < (arr[i][1] - arr[i][0] + 2)){
                maxlength = (arr[i][1] - arr[i][0] + 2);
            }
        }

        cout<<"l: "<<maxlength<<endl;

        return maxlength;
    }
};