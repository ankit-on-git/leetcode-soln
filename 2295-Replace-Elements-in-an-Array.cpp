class Solution {
public:
 unordered_map<int,int> mp;
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        for(int i = 0; i < nums.size(); i++)
        {
            mp[nums[i]] = i;
        }
        for(int i = 0; i < operations.size(); i++)
        {
            int old = operations[i][0];
            int newValue = operations[i][1];
            int index = mp[old];
            nums[index] = newValue;
            mp[newValue] = index;
            mp.erase(old);
        }
        return nums;
    }
};