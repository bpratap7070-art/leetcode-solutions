class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        int count = 1;
        vector<int> ans;
        for(int i=0; i<bulbs.size()-1; i++){
            if (bulbs[i+1]==bulbs[i]){
                count++;
            }
            else{
                if(count & 1){
                    ans.push_back(bulbs[i]);
                }
                count = 1;
            }   
        }
        if(count & 1){
            ans.push_back(bulbs[bulbs.size()-1]);
        }
        return ans;
    }
};