class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_set<int> s; 
        for (int val : nums) {
            if (s.count(val)) {
                return val;
            }
            s.insert(val);
        }
        return 0;
    }
};
