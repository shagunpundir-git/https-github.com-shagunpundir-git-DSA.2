class Solution {
public:
    int minLengthAfterRemovals(string s) {
       unordered_map<char,int>mp;
       for(int i =0;i<s.size();i++){
        if(s[i]=='a') mp[s[i]]++;
        if(s[i]=='b') mp[s[i]]++;
       }
       return abs(mp['a']-mp['b']);
    }
};