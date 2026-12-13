class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        
            int n = nums.size();
            
            int match = 0;
            long long maxval = 0;
            long long wsum = 0;
           unordered_map<int,int> map;
            for(int r= 0 ; r<n ; r++){
                    if(map.find(nums[r])!=map.end()){
                        map[nums[r]]++;
                    }else {
                        map[nums[r]] = 1;
                    }

                    wsum = wsum + nums[r];
                    if(map[nums[r]] == 1){
                        match++;
                    }

                    if(r>=k){
                        map[nums[r-k]]--;
                        wsum = wsum - nums[r-k];
                        if(map[nums[r-k]] == 0){
                            match--;
                        }
                    }

                    if(match == k){
                        maxval = max(maxval,wsum);
                    }
            }

            return maxval;

    }
};