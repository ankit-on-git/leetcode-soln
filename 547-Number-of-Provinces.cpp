class Solution {
public:
 int count = 0;
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<int> visited(n, 0);

        for(int i = 0; i < n; i++) {
            if(visited[i] == 0) {
                count++;

                stack<int> s;
                s.push(i);
                visited[i] = 1;

                while(!s.empty()) {
                    int node = s.top();
                    s.pop();

                    for(int j = 0; j < n; j++) {
                        if(isConnected[node][j] == 1 && visited[j] == 0) {
                            visited[j] = 1;
                            s.push(j);
                        }
                    }
                }
            }
        }

        return count;
    }
};