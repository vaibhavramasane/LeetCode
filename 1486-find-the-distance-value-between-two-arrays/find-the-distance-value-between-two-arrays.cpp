class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        int m = arr1.size(),n=arr2.size();
        sort(arr1.begin(),arr1.end());
        sort(arr2.begin(),arr2.end());

        int j=0,ans=0;
        for(int x : arr1){
            while(j<n && arr2[j] <x-d){
                j++;
            }
            if(j==n || arr2[j] > x+d){
                ans++;
            }
        }
        return ans;
        
    }
};