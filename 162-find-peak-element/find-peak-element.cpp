class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();
        int L=0,R=nums.size()-1,mid;
        while(L<R){
            mid =L + (R-L)/2;
            if(nums[mid]>nums[mid+1]){
                R = mid;
            }else{
                L = mid + 1;
            }
        }
        return L;

        
    }
};