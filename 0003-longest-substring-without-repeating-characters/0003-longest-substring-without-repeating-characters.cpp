class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> mpp;
        int left =0;
        int count =0;
        int ans = 0;
        for(int i=0;i<s.size();i++){
 if(mpp[s[i]]>left){
                left=mpp[s[i]];
            }
            mpp[s[i]]=i+1;
            count=i-left+1;
            ans=max(ans,count);
        }
        return ans;
    }
};