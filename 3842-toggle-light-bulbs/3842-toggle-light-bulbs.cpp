class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> res;
        unordered_map<int,int> mp;
        for(auto x:bulbs){
            mp[x]++;
        }
        for(auto x:mp){
            if (x.second %2!=0){
                res.push_back(x.first);
            }
        }
        sort(res.begin(),res.end());
        return res;
    }
};