class Solution {
public:
    int longestSubstring(string s, int k) {
        if (s.size() < k) return 0;
        unordered_map<char, int> mpp;
        for (int i = 0; i < s.size(); i++) {
            mpp[s[i]]++;
        }
        // If every character satisfies the condition
        bool valid = true;
        for (auto& x : mpp) {
            if (x.second < k) {
                valid = false;
                break;
            }
        }
        if (valid) return s.size();
        int left = 0;
        int ans = 0;
        for (int right = 0; right < s.size(); right++) {
            if (mpp[s[right]] < k) {
                int len = longestSubstring(
                    s.substr(left, right - left), k
                );
                ans = max(ans, len);
                left = right + 1;
            }
        }
        ans = max(ans, longestSubstring(s.substr(left), k));
        return ans;
    }
};


// class Solution {
// public:
//     int longestSubstring(string s, int k) {
        
// };
    //     unordered_map<int,int>mpp;
    //     for(int i =0;i<s.size();i++){
    //         mpp[s[i]]++;
    //     }
    //     int left =0;
    //     int right =0;
    //     while(right<s.size()){
    //         if(right - left+1<k){
    //             right++;
    //         }
    //        else{

    //        }
    //     }

    // }
        // int left =0;
        // int right =0;
        // int count =0;
        // unordered_map<int,int>mpp;
        // while(right<s.size()){
        //     if(right -left+1 < k){
        //         right++;
        //     }
        //     else if( right - left +1 >= k){
        //         for(int i = left; i<= right;i++){
        //             mpp[s[i]]++;
        //         }
        //     for(auto& x : mpp){
        //         if(x.second>=k){
        //             count =count+1;
        //         }
        //         else{
        //             right++;
        //         }
        //     }
        //     }
        //     left++;
        // }
        // return count;