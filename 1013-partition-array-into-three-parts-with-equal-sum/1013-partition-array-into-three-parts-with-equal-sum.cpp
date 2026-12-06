class Solution {
public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        int sum = 0 ;
        for (int a : arr) sum += a ;

        int avg = sum/3 , remain = sum%3 , part = 0 , cnt = 0 ;
        for(int a : arr){
            part += a ;
            if (part == avg){
                cnt += 1 ; part = 0 ;
            }
        }
        return (!remain && cnt >= 3) ;
    }
};