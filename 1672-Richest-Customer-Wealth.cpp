class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maxx=-1;
        for(int i=0;i<accounts.size();i++){
            int sum=0;
            for(auto val:accounts[i]){
                sum+=val;
                if(sum>maxx)maxx=sum;
            }
            
        }
        return maxx;
    }
};