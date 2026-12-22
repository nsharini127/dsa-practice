class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        unordered_map<char, int> ht;
        for(int i = 0; i<n; i++){
            ht[s[i]]++;
        }
        vector<int> counts(17, 0);
        for(auto it : ht){
            counts[it.second]++;
        }
        int p = ht.size();
        int d = p-k;
        if(d<=0) return 0;
        int i =0;
        int res = 0;
        while(d!=0 && i<17){
            int take = min(d, counts[i]);
            res += take * i;
            d -= take;
            i++;
        }
        return res;
    }
};