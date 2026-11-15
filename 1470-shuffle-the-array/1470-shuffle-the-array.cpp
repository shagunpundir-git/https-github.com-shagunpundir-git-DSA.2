class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> ans(nums.size());
       int left = 0;
       for(int i=0;i<nums.size();i++){
        
if(i%2==0) {
    ans[i] = nums[left];
left++;
}
if(i%2!=0) {
    ans[i] = nums[n];
n++;
}
       }
       return ans;
    }
};