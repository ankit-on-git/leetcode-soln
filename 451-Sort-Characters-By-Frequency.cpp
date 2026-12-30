class Solution {
public:
    string frequencySort(string s) {

        map<char,int> m;
        for(char ch : s)
        {
            m[ch]++;
        }
        vector<pair<char,int>> v;
        for(auto val : m)
        {
            v.push_back({val.first, val.second});
        }

        sort(v.begin(), v.end(), [](auto a, auto b)
        {
            return a.second > b.second;
        });

        string ans = "";
        for(auto val : v)
        {
            for(int i = 0; i < val.second; i++)
            {
                ans += val.first;
            }
        }
        return ans;
    }
};