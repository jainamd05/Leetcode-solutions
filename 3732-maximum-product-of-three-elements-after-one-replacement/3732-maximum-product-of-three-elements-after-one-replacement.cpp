class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long max = 0 ;
        long long max2 = 0 ;

        for(int x : nums){
            long long val = abs(x) ;
            if (val > max){ max2 = max ; max = val ;}
            else if (val > max2) max2 = val ;
        }

        return max * max2 * 100000LL ;
    }
};