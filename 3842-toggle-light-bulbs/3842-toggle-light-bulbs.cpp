class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans ;
        
        sort(bulbs.begin() , bulbs.end()) ;

        int curr_bulb = bulbs[0] , curr_bulb_cnt = 1 ;
        for(int i = 1 ; i < bulbs.size() ; i++){
            if (bulbs[i] == curr_bulb) curr_bulb_cnt++ ;
            else {
                if (curr_bulb_cnt%2 != 0) ans.push_back(curr_bulb) ;

                curr_bulb = bulbs[i] ;
                curr_bulb_cnt = 1 ;
            }
        }

        if(curr_bulb_cnt % 2 != 0) ans.push_back(curr_bulb) ;

        return ans ;
    }
};