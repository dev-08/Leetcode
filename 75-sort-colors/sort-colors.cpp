class Solution {
public:
    void sortColors(vector<int>& nums) {
        
        int n = nums.size();
        int l = 0;
        int r = n-1;
        int m = l;

        while(m<=r){

              if(nums[m] == 2) {
                swap(nums,m,r); 
                r--;
            }else if(nums[m] == 0){
                swap(nums,l,m); 
                l++; 
                m++; 
                }else { m++; }

            


        }

   
          

    }

    void swap(vector<int>& nums, int i, int j){
        int c = nums[i];
        nums[i] = nums[j];
        nums[j] = c;
    }
};