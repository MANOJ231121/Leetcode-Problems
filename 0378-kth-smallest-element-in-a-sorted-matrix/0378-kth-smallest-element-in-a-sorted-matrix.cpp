class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        vector<int> arr;
        for(auto& row : matrix){
            for(auto& x : row){
                arr.push_back(x);
            }

        }
        sort(arr.begin(),arr.end());
        return arr[k-1];

        // for(auto& x : matrix){
        //     sort(x.begin(),x.end());
        // }
        // for(int i =0;i<matrix.size();i++){
        //     int left =0;
        //     int right = matrix.size()-1;
        //     int mid;
        //     while(left<right){
        //         mid = left+(right-left)/2;
        //         if(mid == k){
        //             return matrix[i][mid];
        //         }
        //         else if(mid>k){
        //             right = mid-1;
        //         }
        //         else{
        //             left = mid +1;
        //         }
        //     }

        // }
        // return 0;

        
    }
};