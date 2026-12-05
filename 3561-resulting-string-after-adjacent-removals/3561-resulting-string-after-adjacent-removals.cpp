class Solution {
public:
    string resultingString(string s) {
        string remaining = "" ;
        for (char ch : s){
            if(!remaining.empty() && 
                (
                    (abs(remaining.back()-ch) == 1) || 
                    (abs(remaining.back()-ch) == 25)
                )
              ) remaining.pop_back() ;

            else remaining.push_back(ch) ;
        }
        return remaining ;
    }
};