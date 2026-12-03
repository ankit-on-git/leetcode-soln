class Solution {
public:
    priority_queue<int ,vector<int>,less<int>>maxheap;
    int maxProduct(vector<int>& nums) {
        for(int val:nums){
            maxheap.push(val);
        }
        int n1=maxheap.top();
        maxheap.pop();
        int n2=maxheap.top();
        maxheap.pop();
        return (n1-1)*(n2-1);
    }
};