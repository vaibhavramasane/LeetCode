class Solution {
public:
    int secondHighest(string s) {
        int arr[10] = {0};

        for (int i = 0; i < s.length(); i++) {
            if (s[i] - '0' <= 9 && s[i] - '0' >= 0) {
                arr[s[i] - '0']++;
            }
        }

        bool first = false;

        for (int i = 9; i >= 0; i--) {
            if (arr[i] != 0) {
                if (first)
                    return i;
                else
                    first = true;
            }
        }

        return -1;
    }
};