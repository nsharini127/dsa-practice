class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        string c = "";
        for(int i = 0; i<n; i++){
            c+= words[i];
            if(c==s) return true;
        }
        return false;
    }
};