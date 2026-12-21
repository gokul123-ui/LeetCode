class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
       int n=matrix.size();
       int a=matrix[0].size();
       int l=0;
       int r=a-1;
       int t=0;
       int b=n-1;
       vector<int>v;
       while(l<=r && t<=b){
        for(int i=l;i<=r;i++){
          v.push_back(matrix[t][i]);
        }
        t++;
        for(int i=t;i<=b;i++){
          v.push_back(matrix[i][r]);

        }  
        r--;
        if(t<=b){
        for(int i=r;i>=l;i--){
            v.push_back(matrix[b][i]);
        }
        b--;
        }
        if(l<=r){
        for(int i=b;i>=t;i--){
            v.push_back(matrix[i][l]);
        }
        l++;
        }
       }
       return v;
    }
};