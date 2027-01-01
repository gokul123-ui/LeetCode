class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int n=nums.size();
        int l=0;
        int r=0;
        int count=0;
        long long  a=1;
        while(r<n){
           a*=nums[r];
           while(l<=r && a>=k){
              a/=nums[l];
              l++;
           }
           count+=(r-l+ 1);
          r++;
        }
        return count;
    }
};