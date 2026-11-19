class Solution {
public:
    int minimizeSum(vector<int>& nums) {
int right = nums.size()-1;
int left = 0;
sort(nums.begin(),nums.end());
int score= abs(nums[right] - nums[left+2]);
int score2 = abs(nums[right-1] - nums[left+1]);
int score3 = abs(nums[right-2] - nums[left]);

 int minimum = min(score,score2);
 return min(score3,minimum);
    }
};