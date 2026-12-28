class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        
        int n=matrix.size();
        int m=matrix[0].size();
        unordered_set<int>v1;
         unordered_set<int>v2;
        for(int a=0;a<n;a++){
            for(int b=0;b<m;b++){
                if(matrix[a][b]==0)
                {
                  v1.insert(a);
                  v2.insert(b);
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(v1.find(i)!=v1.end() || v2.find(j)!=v2.end())
                   matrix[i][j]=0;
                
            }
        }
        return ;
    }
};