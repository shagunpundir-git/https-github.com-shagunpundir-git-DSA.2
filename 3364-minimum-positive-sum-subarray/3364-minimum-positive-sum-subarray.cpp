class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int ans = 0;
        bool found = false;
        for(int i=0;i<nums.size();i++){
            int sum = 0;
            for(int j=i;j<nums.size();j++){
                sum += nums[j];
                int size = j-i+1;
                if(size>=l && size<=r && sum>0){
                    if(!found || sum<ans){
                        ans = sum;
                        found = true;
                    }
                }
                if(size>=r) break;
            }
        }

        if(!found) return -1;
        return ans;
    }
};