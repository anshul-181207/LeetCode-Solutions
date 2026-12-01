class Solution {
public:
    int maxIndex(vector<vector<int>> &mat,int m,int n,int col){
        int ele = -1;
        int maxi = -1;
        for(int i = 0;i < m;i++){
            if(mat[i][col] > ele){
                ele = mat[i][col];
                maxi = i;
            }
        }
        return maxi;
    }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        int l = 0,h = n - 1;
        vector<int> result;
        while(l <= h){
            int mid = (l + h)/2;
            int maxi = maxIndex(mat,m,n,mid);
            int left = mid - 1 >= 0 ? mat[maxi][mid - 1] : -1;
            int right =  mid + 1 < n ? mat[maxi][mid + 1] : -1;
            if(mat[maxi][mid] > left && mat[maxi][mid] > right){
                result.push_back(maxi);
                result.push_back(mid);
                break;
            }
            else if (mat[maxi][mid] < left) h = mid - 1;
            else l = mid + 1; 
        }
        return result;
    }
};