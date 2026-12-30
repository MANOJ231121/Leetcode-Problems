class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mpp;
        vector<string>arr1;
        for(int i = 0;i< arr.size();i++){
            mpp[arr[i]]++;
        }
       for(int i = 0; i < arr.size(); i++){
            if(mpp[arr[i]] == 1){
                arr1.push_back(arr[i]);
            }
        }
        if(arr1.size()>= k){
            return arr1[k-1];
        } 
        return "";
    }
};