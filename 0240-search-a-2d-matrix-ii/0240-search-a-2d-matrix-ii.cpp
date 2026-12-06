class Solution {
public:
    bool bs(vector<int>& mat, int t){
        int l = 0, h = mat.size()-1;
        int mid = 0;
        while(l<=h){
            mid = (l+h)/2;
            if(mat[mid]==t) return true;
            else if(mat[mid]>t)     h=mid-1;
            else    l=mid+1;  
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& mat, int t) {
        int m = mat.size(), n = mat[0].size();
        // int i = 0, j = n-1;
        // while (j>=0 && i<m){
        //     if(mat[i][j]>t){
        //         j=j-1;
        //     }else if(mat[i][j]<t){
        //         i=i+1;
        //     }else return true;
        // }
        for(int i=0; i<m; i++){
            if(bs(mat[i],t)) return true;
        }
        return false;
    }
};