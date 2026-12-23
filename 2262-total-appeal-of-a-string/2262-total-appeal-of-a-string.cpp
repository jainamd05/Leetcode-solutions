class Solution {
public:
    long long appealSum(string s) {
        vector<int> last_idx(26, -1) ;
        
        long long ans = 0 ;
        for(int i = 0 ; i < s.size() ; i++){
            int ch = s[i]-'a' ;
            ans += 1LL * (i - last_idx[ch]) * (s.size()-i) ;
            last_idx[ch] = i ; 
        }

        return ans ;
    }
};