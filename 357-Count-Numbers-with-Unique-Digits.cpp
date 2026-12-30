class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
        if(n == 0)
            return 1;

        int ans = 10;
        int uniq = 9;
        int avail = 9;

        for(int i = 2; i <= n; i++)
        {
            uniq = uniq * avail;
            ans += uniq;
            avail--;
        }

        return ans;
    }
};