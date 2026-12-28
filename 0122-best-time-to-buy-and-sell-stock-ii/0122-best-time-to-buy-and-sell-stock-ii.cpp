class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int left = 0;
        int right = left+1;
        int count =0;
        while(right<prices.size()){
            if(prices[right]>prices[left]){
                int diff = prices[right]-prices[left];
                count = count+diff;
                right++;
            }
            else{
                right++;
            }
            left++;

        }
        return count;       
    }
};