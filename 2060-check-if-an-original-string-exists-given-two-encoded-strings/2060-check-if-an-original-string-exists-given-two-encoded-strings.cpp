class Solution {
public:
    string a, b;
    int n, m;
    bitset<2000> seen[41][41];
    bool solve(int i, int j, int diff){
        if(i==n && j==m) return diff==0;
        if(seen[i][j][diff+1000]) return false;
        seen[i][j][diff+1000] = 1;

        if(i<n && isdigit(a[i])){
            int num = 0;
            for(int k = i; k<n && isdigit(a[k]); k++){
                num = num*10 + (a[k] - '0');
                if(solve(k+1, j, diff+num)) return true;
            }
            return false;
        }

        if(j<m && isdigit(b[j])){
            int num = 0;
            for(int k = j; k<m && isdigit(b[k]); k++){
                num = num*10 + (b[k] - '0');
                if(solve(i, k+1, diff-num)) return true;
            }
            return false;
        }
        if(diff>0) return j<m && solve(i, j+1, diff-1);
        if(diff<0) return i<n && solve(i+1, j, diff+1);
        return i<n && j<m && a[i]==b[j] && solve(i+1, j+1, 0);
    }
    bool possiblyEquals(string s1, string s2) {
        a = s1; b = s2;
        n = a.size();
        m = b.size();
        return solve(0, 0, 0);
    }
};