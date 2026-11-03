class Solution {
public:
       bool isSubsequence(string s, string t) {
    int left = 0;
    for (int j = 0; j < t.size() && left < s.size(); j++) {
        if (s[left] == t[j]) {
            left++;
        }
    }
    return left == s.size();
}   
};