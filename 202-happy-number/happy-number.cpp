class Solution {
public:
    long long square (int n) {
        int sum = 0;

        while (n) {
            int dig = n % 10;
            sum += dig * dig;
            n /= 10;
        }

        return sum;
    }
    bool isHappy(int n) {
        unordered_map<int, int> mp;

        while (true) {
            if (n == 1) return true;

            n = square(n);

            if (mp[n] >= 1) return false;

            mp[n]++;
        }

        return true;
    }
};