class Solution {
public:
    int missingNumber(vector<int>& nums) {
       int n=nums.size();
       int mn=*min_element(nums.begin(),nums.end());
       int mx=*max_element(nums.begin(),nums.end());
       int ans=0;
       sort(nums.begin(),nums.end());
       if(mx<n){
        return n;
       }
       for(int i=0;i<n;i++){
        if(nums[i]!=i){
            ans=i;
            break;
        }       
    }
    return ans;
    }
};