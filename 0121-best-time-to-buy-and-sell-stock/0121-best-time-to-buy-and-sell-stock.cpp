class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int left = 0;
        int right = left+1;
        int maxprofit = 0;
        while(right < prices.size()){
            if(prices[left]<=prices[right]){
                int Profit = prices[right]-prices[left];
                maxprofit = max(maxprofit, Profit);
                
                right++;
            }
            else{
                left = right;
                right++;
            }

        }
       return maxprofit;
    }
};