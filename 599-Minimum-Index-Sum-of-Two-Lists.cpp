class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        unordered_map<string,int> seen;
        
        for(int i=0;i<list1.size();i++){
            seen[list1[i]] = i;
        }

        vector<string> ans;
        int mini = INT_MAX;

        for(int i=0;i<list2.size();i++){
            if(seen.count(list2[i])){
                int sum = i + seen[list2[i]];

                if(sum < mini){
                    mini = sum;
                    ans.clear();
                    ans.push_back(list2[i]);
                }
                else if(sum == mini){
                    ans.push_back(list2[i]);
                }
            }
        }

        return ans;
    }
};