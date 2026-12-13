class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        

        int n = nums.size();
        double wsum = 0;
        double maxval = INT_MIN;
        for(int i = 0 ; i<k ; i++){
            wsum = wsum + nums[i];
        }
        double avg = wsum / k;
        maxval = max(maxval ,avg );

        for(int i = k; i<n ; i++){
            wsum = wsum + nums[i];
            wsum = wsum - nums[i-k];
            avg = wsum / k;
            maxval = max(maxval,avg);
        }

        return maxval;
        
    }
};