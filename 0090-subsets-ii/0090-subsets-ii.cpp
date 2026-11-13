class Solution {
public:
    vector<vector<int>> ans;
    vector<int> current;
    void subset(int index,vector<int>& nums){
        if(index==nums.size()){
            ans.push_back(current);
            return;
        }
        current.push_back(nums[index]);
        subset(index+1,nums);
        current.pop_back();
        while(index+1<nums.size()&&nums[index]==nums[index+1]) index++;
        subset(index+1,nums);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums){
        sort(nums.begin(),nums.end());
        subset(0,nums);
        return ans;
    }
};