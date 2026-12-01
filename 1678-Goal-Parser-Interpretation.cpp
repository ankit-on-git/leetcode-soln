class Solution {
public:
string ans = "";
    string interpret(string command) {
        
        for (int i = 0; i < command.length(); i++) {
            if (command[i] == '(' && command[i + 1] == ')') {
                ans += 'o';
            } else if (command[i] != '(' && command[i] != ')') {
                ans += command[i];
            }
        }
        return ans;
    }
};
