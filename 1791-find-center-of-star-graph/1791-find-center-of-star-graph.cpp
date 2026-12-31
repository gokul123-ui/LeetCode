class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int a=0;
        int b=0;
        for(int i=0;i<edges.size();i++){
            for(int j=0;j<edges[i].size();j++){
                if(edges[i][j]==edges[0][0])
                   a++;
                if(edges[i][j]==edges[0][1])
                  b++;   
            }
        }
        if(a<b)
          return edges[0][1];
        return edges[0][0];  
    }
};