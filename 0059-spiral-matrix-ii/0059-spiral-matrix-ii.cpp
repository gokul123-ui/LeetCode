class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>>v(n,vector<int>(n,0));
        int left=0;
        int right=n-1;
        int top=0;
        int bottom=n-1;
        int count=0;
        while(left <=right && top<=bottom && count<=n*n){
            for(int i=left;i<=right;i++){
                count++;
                  if(count<=n*n)
                   v[top][i]=count;
            }
            top++;
            
                for(int i=top;i<=bottom;i++){
                    count++;
                    if(count<=n*n)
                    v[i][right]=count;
                
             
            }
               right--;
            if(top<=bottom){
                for(int i=right;i>=left;i--){
                    count++;
                      if(count<=n*n)
                         v[bottom][i]=count;
                  
                }
                  bottom--;
            }
            if(left<=right){
                for(int i=bottom;i>=top;i--){
                    count++;
                      if(count<=n*n)
                          v[i][left]=count;
                     
                }
                   left++;  
            }
        }
       return v; 
    }
};