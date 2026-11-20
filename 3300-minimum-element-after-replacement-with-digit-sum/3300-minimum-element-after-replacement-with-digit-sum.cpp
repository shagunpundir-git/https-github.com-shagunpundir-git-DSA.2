class Solution {
public:
  int sd(int n){
       int sum =0;
       while(n>0){
        int ld = n%10;
        sum+=ld;
        n=n/10;
       }
        return sum;
       }
    int minElement(vector<int>& nums) {   
       int minimum = INT_MAX;
       for(int i=0;i<nums.size();i++){
        nums[i]=sd(nums[i]);
        if(nums[i]<minimum) minimum = nums[i];
       }
       return minimum;
    }
};