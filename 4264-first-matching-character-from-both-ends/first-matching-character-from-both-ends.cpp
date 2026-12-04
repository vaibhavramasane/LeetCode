class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        for(int i=0; i<n; i++){
            int opp = n-i-1;
            if(s[i]==s[n-i-1]){
                return i;
            }
        }
        return -1;
        
    }
};