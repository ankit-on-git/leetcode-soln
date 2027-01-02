class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int sum=0;
        for(int val:nums){
            sum+=val;
        }
        int n=nums.size();
        n=n*(n+1)/2;

        return n-sum;
    }
};