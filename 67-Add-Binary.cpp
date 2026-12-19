class Solution {
public:
 string ans = "";
    string addBinary(string a, string b) {
        int i = a.length() - 1;
        int j = b.length() - 1;
        int carry = 0;
        while(i >= 0 || j >= 0 || carry) {
            int sum = carry;
            if(i >= 0) {
                int n1 = a[i] - '0';
                sum += n1;
                i--;
            }
            if(j >= 0) {
                int n2 = b[j] - '0';
                sum += n2;
                j--;
            }
            string str = to_string(sum % 2);
            ans += str;
            carry = sum / 2;
        }
        for(int i = 0; i < ans.length()/2; i++) {
            swap(ans[i], ans[ans.length()-i-1]);
        }
        return ans;
    }
};