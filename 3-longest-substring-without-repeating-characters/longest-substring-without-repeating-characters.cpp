class Solution {
public:

    int lengthOfLongestSubstring(string s) {
        int n = s.size(), m = 0, i = 0;
        unordered_set<char> set;

        for (int j = 0; j < n; j++) {
            while (set.count(s[j])) {
                set.erase(s[i]);
                i++;
            }

            set.insert(s[j]);

            m = max(m, j - i + 1);
        }


        return m;
    }
};