class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size() ;
        vector<long long> pre(n+1, 0) , suff(n+1,0) ;

        for(int i = 0 ; i < n ; i++) pre[i+1] = pre[i] + nums[i] ;
        for(int i = n-1 ; i >= 0 ; i--) suff[i] = suff[i+1] + nums[i] ;

        int ans = -1 , min_diff = INT_MAX ;
        for(int i = 0 ; i < n ; i++){
            int left = pre[i+1]/(i+1) ;
            int right = (i == n-1) ? 0 : suff[i+1]/(n-i-1) ;

            if (abs(left-right) < min_diff){
                min_diff = abs(left-right) ; 
                ans = i ;
            }
        }
        return ans ;
    }
};