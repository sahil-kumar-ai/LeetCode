class Solution {
public:
    bool isPal (string& s, int l, int r) {
        if (l >= r) return true;

        if (s[l] == s[r]) 
            return isPal(s, l + 1, r - 1);
        
        return false;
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