class Solution {
public:
    unordered_set<int> s;
    vector<int> findErrorNums(vector<int>& nums) {
        int duplicate = 0;

        for(int val : nums) {
            if(s.count(val)) {
                duplicate = val;
            }
            s.insert(val);
        }

        int missing = 0;

        for(int i = 1; i <= nums.size(); i++) {
            if(!s.count(i)) {
                missing = i;
                break;
            }
        }
        return {duplicate, missing};
    }
};