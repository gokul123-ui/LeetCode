class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>v;
        for(auto a : arr)
          v[a]++;
          string s="";
        for(auto a : arr){
           if(v[a]==1 && --k==0){
            s+=a;
            return s;
           }
        }
            
            
    
        return s;
          
    }
};