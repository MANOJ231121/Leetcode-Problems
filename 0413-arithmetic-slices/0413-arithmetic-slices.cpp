class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int left  =0;
        int right =2;
        int count =0;
        while(right<nums.size()){
            if(right-left+1<3){
                right++;
            }
            else if(nums[right] - nums[right-1] == nums[right-1] - nums[right-2]){
                count = count + right - left-1;
            }
            else{
                left = right-1;
            }
            right++;

        }
        return count;
    }
};