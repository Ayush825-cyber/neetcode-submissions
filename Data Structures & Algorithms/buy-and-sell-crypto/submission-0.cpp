class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int lowestPrice = INT_MAX;
        int currentProfit = 0;
        for(int price : prices){
            lowestPrice = min(lowestPrice, price);
            currentProfit = max(currentProfit, price - lowestPrice);
        }
        return currentProfit;
    }
};
