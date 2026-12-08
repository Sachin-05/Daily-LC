class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalsum = 0;
        for( int num: nums){
            totalsum += num;
        }

        long long prefixsum = 0;
        long long mindiff = LLONG_MAX;
        int ans = 0;

        for(int i=0; i<n; ++i){
            prefixsum += nums[i];
            long long leftavg = prefixsum / (i+1);

            int rightcount = n-i-1;
            long long rightavg = 0;

            if(rightcount > 0){
                long long rightsum = totalsum - prefixsum;
                rightavg = rightsum / rightcount;
            } 

            long long diff = abs(rightavg - leftavg);

            if(diff < mindiff){
                mindiff = diff;
                ans = i;
            }
        }
        return ans;

    }
};
