class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int score = 0;
        int m = chars.size();
        int n = word.size();
        unordered_map<char, int> ht(m);
        for(int j = 0; j<m; j++){
            ht[chars[j]] = j;
        }
        for(int i = 0; i<n; i++){
            auto it = ht.find(word[i]);
            if(it!= ht.end() && limits[it->second]>0){
                limits[ht[word[i]]]--;
                score++;
            }
        }
        return score;
    }
};