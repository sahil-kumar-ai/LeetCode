class Solution {
public:

    int lengthOfLongestSubstring(string s) {
        int n = s.size(), m = 0, i = 0;
        int freq[256] = {0};

        for (int j = 0; j < n; j++) {
            while (freq[s[j]] >= 1) {
                freq[s[i]]--;
                i++;
            }

            freq[s[j]]++;

            m = max(m, j - i + 1);
        }


        return m;
    }
};