class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>v;
        vector<int>c;
        for(int i=0;i<bulbs.size();i++){
            v[bulbs[i]]++;
        }
        for(auto a:v){
            if(a.second % 2!=0)
                c.push_back(a.first);
        }
        sort(c.begin(),c.end());
        return c;
    }
};