class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 1), right(n, 1);

        for (int i = 1; i < n; i++) {
            left[i] = 2;
            if (i >= 2 && nums[i] - nums[i-1] == nums[i-1] - nums[i-2])
                left[i] = left[i-1] + 1;
        }

        for (int i = n - 2; i >= 0; i--) {
            right[i] = 2;
            if (i + 2 < n && nums[i+1] - nums[i] == nums[i+2] - nums[i+1])
                right[i] = right[i+1] + 1;
        }

        int ans = 0;
        for (int i = 0; i < n; i++) {
           
            if (i > 0) ans = max(ans, left[i-1] + 1);
            if (i < n - 1) ans = max(ans, right[i+1] + 1);

           
            if (i > 0 && i < n - 1) {
                int diff = nums[i+1] - nums[i-1];
                if (diff % 2 == 0) {
                    int d = diff / 2;
                    int lenL = (i >= 2 && nums[i-1] - nums[i-2] == d) ? left[i-1] : 1;
                    int lenR = (i + 2 < n && nums[i+2] - nums[i+1] == d) ? right[i+1] : 1;
                    ans = max(ans, lenL + 1 + lenR);
                }
            }
        }
        return ans;
    }
};