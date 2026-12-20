class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long ans = 0;
        for (int l = 0; l < nums.size() ; l++) {
            int lo = nums[l], hi = nums[l];
            for (int r = l + 1 ; r < nums.size() ; r++) {
                lo = min(lo, nums[r]);
                hi = max(hi, nums[r]);
                ans += (long) hi - lo;
            }
        }
        return ans;
    }
};