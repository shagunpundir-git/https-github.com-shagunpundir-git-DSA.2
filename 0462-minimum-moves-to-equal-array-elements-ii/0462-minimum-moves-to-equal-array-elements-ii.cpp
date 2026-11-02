class Solution {
public:
    int minMoves2(vector<int>& nums) {
        int n = nums.size();
        int mid = (n-1)/2;
        int count = 0;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++){
count+= abs(nums[i]-nums[mid]);
        }
        return count;
    }
};