class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int score = 0;
        int m = chars.size();
        int n = word.size();
        for(int i = 0 ; i<m; i++){
            int l = 0;
            int j = 0;
            while(j<n && l<limits[i]){
                if(word[j]==chars[i]) {l++; score++;}
                j++;
            }
        }
        return score;
    }
};