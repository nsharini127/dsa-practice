class Solution {
public:
    long long maxScore(vector<vector<int>>& events,
                       vector<vector<int>>& transitionCost,
                       vector<int>& decay) {
        int n = events.size();
        const long long NEG = LLONG_MIN / 2;
        vector<vector<long long>> prev(3, vector<long long>(n + 1, NEG));
        vector<vector<long long>> curr(3, vector<long long>(n + 1, NEG));
        for (int s = 0; s < 3; s++) {
            prev[s][1] = events[0][s];
        }
        for(int i = 1; i<n; i++){
            for(int s = 0; s<3; s++){
                fill(curr[s].begin(), curr[s].end(), NEG);
            }
            long long best[3] = {NEG, NEG, NEG};
            for(int s = 0; s<3; s++){
                for(int k = 1; k<=i; k++){
                    best[s] = max(best[s], prev[s][k]);
                }
            }
            for(int s = 0; s<3; s++){
                for(int p = 0; p<3; p++){
                    if(p==s) continue;
                    if(best[p] != NEG){
                        curr[s][1] = max(curr[s][1], best[p] - transitionCost[p][s]);
                    }
                }
                for(int k = 1; k<=i; k++){
                    if(prev[s][k] == NEG) continue;

                    curr[s][k+1] = max(curr[s][k+1], prev[s][k] - 1LL*decay[s]*k);
                }
                for(int k = 1; k<=i+1; k++){
                    if(curr[s][k] != NEG){
                        curr[s][k] += events[i][s];
                    }
                }
            }
            prev = curr;
        }
        long long ans = NEG;
        for(int s = 0; s<3; s++){
            for(int k = 1; k<=n; k++){
                ans = max(ans, prev[s][k]);
            }
        }
        return ans;
    }
}

;