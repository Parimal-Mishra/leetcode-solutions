class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string prefix = "";
        bool flag = false;
        for(int i = 0; i<words.size(); i++) {
            prefix += words[i];
            if(prefix == s) {
                flag = true;
            }

        }
        return flag;

    }
};