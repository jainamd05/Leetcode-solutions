class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size() ;

        vector<int> sums ;
        for(int i = 0 ; i < n ; i++){
            int temp = nums[i] ;
            int val = 0 ;
            while(temp){
                val += temp%10 ;
                temp /= 10 ;    
            }
            sums.push_back(val) ;
        }

        long long pairs = 0 ;
        vector<int> freq(82, 0) ;
        // for(int i = 0 ; i < n ; i++){
        //     for(int j = i+d ; j < n ; j++){
        //         if (sums[i] == sums[j]) pairs += 1 ;
        //     }
        // }

        for(int j = d ; j < n ; j++){
            freq[sums[j-d]]++ ;
            pairs += freq[sums[j]] ;
        }

        return pairs ;
    }
};