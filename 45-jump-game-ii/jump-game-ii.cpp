class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size() - 1;

        if (n == 0) return 0;

        int coverage = 0, lastIdx = 0, jump = 0;

        for (int i = 0; i < n; i++) {
            coverage = max(coverage, i + nums[i]);

            if (i == lastIdx) {
                lastIdx = coverage;
                jump++;

                if (coverage >= n) return jump;
            }
        } 

        return jump;
    }
};