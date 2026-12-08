class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long sum1 = 0;
        
        long long sum2 = 0;
        for(int i = 0; i < n; i++){
            sum2 += nums[i];
        }
        
        long long mini = LLONG_MAX;
        int ans = -1;

        double avg1;
        double avg2;

        for(int i = 0; i < n; i++){
            sum1 = sum1 + nums[i];
            sum2 = sum2 - nums[i];

            avg1 = sum1 / (i+1);
            avg1 = round(avg1);

            if(i == n-1){
                avg2 = 0;
            }
            else{
                avg2 = sum2 / (n-i-1);
                avg2 = round(avg2);
            }

            cout<<avg1<<endl;
            cout<<avg2;
            long long diff = abs(avg1 - avg2);

            if(mini > diff){
                ans = i;
                mini = diff;
            }
        }

        return ans;
    }
};