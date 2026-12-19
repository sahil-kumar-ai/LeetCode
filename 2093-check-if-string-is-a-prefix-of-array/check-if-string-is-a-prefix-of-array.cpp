class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string st = "";

        for (string str : words) {
            st += str;

            if (st == s) return true;
        }

        return false;
    }
};