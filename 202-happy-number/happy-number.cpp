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
        unordered_set<int> s;

        while (true) {
            if (n == 1) return true;

            n = square(n);

            if (s.count(n) == 1) return false;

            s.insert(n);
        }

        return true;
    }
};