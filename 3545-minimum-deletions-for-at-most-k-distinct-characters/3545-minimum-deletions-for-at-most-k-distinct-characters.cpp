class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>v;
        for(char a: s)
          v[a]++;
        int b=0;
        vector<int>c;
        for(auto a: v)
          c.push_back(a.second);
        sort(c.rbegin(),c.rend());  
       for(auto a: c){
            if(k>0){
                k--;
               continue;
            }
            else
              b+=a;

        }  
        return b;
    }
};