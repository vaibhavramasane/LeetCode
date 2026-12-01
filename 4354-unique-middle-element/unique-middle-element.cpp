class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        int n = nums.size();
        int left =0,right = n -1;
        int count =0;
        int mid = left +(right-left)/2;
        for(int n : nums){
            if(n == nums[mid]){
                 count++;

            }
        }
        return count==1;
        
    }
};