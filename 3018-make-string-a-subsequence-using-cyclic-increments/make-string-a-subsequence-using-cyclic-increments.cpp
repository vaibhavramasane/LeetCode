class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int j = 0;
        for (int i = 0; i < s.size() && j < t.size(); i++) {
            if (s[i] == t[j] || 
                (s[i] == 'z' ? 'a' : s[i] + 1) == t[j]) {
                j++;
            }
        }
        return j == t.size();
    }
};