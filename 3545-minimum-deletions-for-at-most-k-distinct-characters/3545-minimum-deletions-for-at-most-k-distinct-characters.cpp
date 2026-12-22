class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> alphabets(26) ;
        for(char ch : s) alphabets[ch-'a']++ ;
    
        sort(alphabets.begin(), alphabets.end()) ;
        return accumulate(alphabets.begin(), alphabets.end()-k, 0) ;
    }
};