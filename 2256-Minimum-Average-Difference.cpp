class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(), ans = 0;
        long long tot = 0, pre = 0, mn = LLONG_MAX;
        for (int x : nums) tot += x;

        for (int i = 0; i < n; i++) {
            pre += nums[i];
            long long suf = tot - pre;
            long long l = pre / (i + 1);
            long long r = (i == n - 1) ? 0 : (suf / (n - i - 1));
            long long d = abs(l - r);

            if (d < mn) {
                mn = d;
                ans = i;
            }
        }

        return ans;
    }
};
