class Solution {
public:
    long long dividePlayers(vector<int>& skill) {
        int n=skill.size();
        int l=0;
        int r=n-1;
        long long sum=0;
        sort(skill.begin(),skill.end());
        int s=skill[l]+skill[r];
       while(r>=l){
            if(s==skill[l]+skill[r])
               sum+=(skill[l] * skill[r]);
            else
             return -1;
            l++;
            r--;    
        }
        return sum;
    }
};