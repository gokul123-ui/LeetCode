class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       bool v[101]={false};
       vector<int>x;
       for(auto a:bulbs)
         v[a]=!v[a];
       for(int i=1;i<=100;i++){
        if(v[i])
          x.push_back(i);
       }
       return x;
       
    }
};