class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string valid = "";
        for (int i = 0; i < (int)words.size(); i++) {
            valid += words[i];
            if (valid.size() == s.size()) {
                return valid == s;
            }
            if (valid.size() > s.size()) {
                return false;
            }
        }
        return false;  // saare words jode, par s ki length tak nahi pahunche
    }
};