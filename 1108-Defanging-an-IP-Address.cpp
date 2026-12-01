class Solution {
public:
     string ans = "";
    string defangIPaddr(string address) {
       
        for (char val : address) {
            if (val == '.') {
                ans += "[.]";
            } else {
                ans += val;
            }
        }
        return ans;
    }
};
