class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k = 0;
        for(int el : nums)
        {
            if(el != val)
            {
                nums[k++] = el;
            }
        }
        return k;
    }
};