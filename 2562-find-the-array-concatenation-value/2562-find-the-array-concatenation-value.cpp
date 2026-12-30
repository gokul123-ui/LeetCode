class Solution {
public:
    int fun(int n){
        if(n==0)
          return 1;
        int count=0;
        while(n>0){
            count++;
            n/=10;
        } 
        return  count; 
    }
    long long findTheArrayConcVal(vector<int>& nums) {
        int n=nums.size();
        int l=0;
        int r=n-1;
        long long sum=0;
        while(l<=r){
            long long c=pow(10,fun(nums[r]));
            if(l==r){
             sum+=nums[l];
             break;
            }
            sum+=((nums[l] * c) + nums[r]);
            r--;
            l++;
        }
        return sum;
    }
};