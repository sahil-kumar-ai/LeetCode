class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five = 0, ten = 0;

        for (int num : bills) {
            if (num == 5) five++;
            else if (num == 10) {
                if (five) {
                    five--; ten++;
                } else return false;
            } else {
                if (five && ten) {
                    five--; ten--;
                } else if (five >= 3) five -= 3;
                else return false;
            }
        }

        return true;
    }
};