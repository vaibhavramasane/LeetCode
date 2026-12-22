class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(char &c : s){
            freq[c-'a']++;
        }
        sort(begin(freq),end(freq));
        return accumulate(begin(freq),end(freq)-k,0);
        
    }
};