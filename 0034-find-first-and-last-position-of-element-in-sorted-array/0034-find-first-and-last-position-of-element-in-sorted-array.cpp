class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int>arr;
       int lb =lower_bound(nums.begin(),nums.end(),target)- nums.begin();
       arr.push_back(lb);
       int up = upper_bound(nums.begin(),nums.end(),target)- nums.begin();
       arr.push_back(up-1);
       if (lb == nums.size() || nums[lb] != target){
        return{-1,-1};
       }
       else{
        return arr;
       }
        
    }
};