class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();

        int maxi = 0;

        for(int i = 0; i < n; i++){
            if(nums[i] < 0){
                nums[i] = -nums[i];
            }
            if(nums[i] > nums[maxi]){
                maxi = i;
            }
        }

        int max2;
        if(maxi != 0){
            max2 = 0;
        }
        else{
            max2 = 1;
        }

        for(int i = 0; i < n; i++){
            if(i == maxi){
                continue;
            }
            else{
                if(nums[i] > nums[max2]){
                    max2 = i;
                }
            }
        }

        cout<<maxi<<endl<<max2;

        return 1LL*100000*nums[maxi]*nums[max2];
    }
};