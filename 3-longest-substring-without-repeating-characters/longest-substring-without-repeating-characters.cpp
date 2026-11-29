class Solution {
public:

    int lengthOfLongestSubstring(string s) {
        int n = s.size(), m = 0, i = 0;
        unordered_map<char, int>mp;

        for (int j = 0; j < n; j++) {
            while (mp[s[j]]) {
                mp[s[i]]--;
                i++;
            }

            mp[s[j]]++;

            m = max(m, j - i + 1);
        }


        return m;
    }
};