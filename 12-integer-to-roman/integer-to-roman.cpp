class Solution {
public:
    string intToRoman(int num) {
        vector<pair<int, string>> val {
            {1000, "M"}, {900, "CM"}, {500, "D"}, {400, "CD"},
            {100, "C"}, {90, "XC"}, {50, "L"}, {40, "XL"},
            {10, "X"}, {9, "IX"}, {5, "V"}, {4, "IV"}, {1, "I"}
        };

        string ans = "";

        for (int i = 0; i < 13; i++) {
            if (num == 0) return ans;

            int times = num / val[i].first;

            while (times--) ans += val[i].second;

            num %= val[i].first;
        }

        return ans;
    }
};