class Solution {
public:
    int bulbSwitch(int n) {
        if (n == 0) return 0;

        vector<int> curr(n + 1, 1);

        for (int r = 2; r <= n; r++) {
            for (int i = r; i <= n; i += r) {
                curr[i] = 1 - curr[i];
            }
        }
        int count = 0;
        for (int i = 1; i <= n; i++) {
            if (curr[i] == 1) count++;
        }
        return count;
    }
};
