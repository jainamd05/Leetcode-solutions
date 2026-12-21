class Solution {
public:
    vector<int> shortestToChar(string s, char c) {
        vector<int> idx ;
        for(int i = 0 ; i < s.size() ; i++){
            if (s[i] == c) idx.push_back(i) ;
        }

        vector<int> ans(s.size()) ;
        int left = 0 , right = 0 ;
        for(int i = 0 ; i < s.size() ; i++){
            if( i > idx[right]){
                left = right ;
                if (right < idx.size()-1) right++ ;
            } 

            ans[i] = min(abs(idx[right]-i), abs(idx[left]-i)) ;
        }
        return ans ;
    }
};