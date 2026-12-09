class Solution {
public:
    int t[101];
    int solve(string s,int i){
        int n = s.size();
        if(i == n) return 1;
        if(s[i] == '0' ) return 0;
        if(t[i] != -1) return t[i];
        int one = solve(s, i+1);
        int two = 0;
        if(i+1 < n && (s[i] == '1' || (s[i] == '2' && s[i+1] <= '6'))){
            two = solve(s, i+2);
        }
        return t[i] = one+two;
    }
    int numDecodings(string s) {
        memset(t, -1, sizeof(t));
        return solve(s,0);
    }
};