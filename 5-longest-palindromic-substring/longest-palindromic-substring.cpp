class Solution {
public:
    bool isPal (string& s, int l, int r) {
        while ( r >= l) {
            if (s[l] != s[r]) return false;
            
            r--; l++;
        }

        return true;
    }

    string longestPalindrome(string s) {
        int ma = INT_MIN, start = -1;

        for (int i = 0; i < s.size(); i++) {
            for (int j = i; j < s.size(); j++) {
                if (isPal(s, i, j)) {
                    if (j - i + 1 > ma) {
                        ma = j - i + 1;
                        start = i;
                    }
                }
            }
        }

        return s.substr(start, ma);
    }
};