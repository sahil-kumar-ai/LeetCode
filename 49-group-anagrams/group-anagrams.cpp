class Solution {
public:
    string create (string s) {
        int freq[26] = {0};

        for (char i : s) freq[i - 'a']++;

        string word = "";

        for (int i = 0; i < 26; i++) {
            if (freq[i] >= 1) word += string(freq[i], i + 'a');
        }

        cout << word << " ";

        return word;
    }

    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map<string, vector<string>> mp;

        for (string s : strs) {
            string temp = s;

            string new_temp = create(temp);

            mp[new_temp].push_back(temp);
        }

        for (auto it : mp) {
            ans.push_back(it.second);
        }

        return ans;
        
    }
};