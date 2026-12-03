class Solution {
public:
    string build(string s){
        vector<int> ans ;
        for (char ch : s){
            if (ch != '#') ans.push_back(ch) ;
            else if (!ans.empty()) ans.pop_back() ;
        }
        return string(ans.begin(), ans.end()) ;
    }
    bool backspaceCompare(string s, string t) {
        return build(s) == build(t) ;
    }
};