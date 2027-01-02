class Solution {
public:
    vector<int>ans;
    int secondHighest(string s) {
        for(char ch:s){
            if(isdigit(ch)){
                ans.push_back(ch-'0');
            }
        }
        int mx1=INT_MIN;
        int mx2=INT_MIN;
        for(int val:ans){
            if(val>mx1){
                 mx2=mx1;
                 mx1=val;
            }else if(val>mx2 && mx1!=val){
                mx2=val;
            }
        }
        if(mx1==INT_MIN || mx2==INT_MIN){
            return -1;
        }
        return mx2;
        
    }
};