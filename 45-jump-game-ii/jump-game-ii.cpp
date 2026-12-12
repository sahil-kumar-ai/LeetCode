class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();

        if (n == 1) return 0;

        int cov = 0, lastIdx = 0, jump = 0;

        for (int i = 0; i < n - 1; i++) {
            cov = max(cov, i + nums[i]);

            if (i == lastIdx) {
                lastIdx = cov;
                jump++;

                if (cov >= n) return jump;
            }
        }

        return jump;
    }
};