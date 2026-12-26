class Solution {
public:
      set<int>s;
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       
        for(int val:bulbs){
            if(s.count(val)){
                s.erase(val);
            }else{
                s.insert(val);
            }
        }
        return vector<int>(s.begin(),s.end());
        

    }
       
};