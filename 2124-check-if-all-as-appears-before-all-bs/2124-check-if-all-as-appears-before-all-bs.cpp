class Solution {
public:
    bool checkString(string s) {

        for(int j = 0;j<s.size();j++){
            if(s[j]=='b'&&s[j+1]=='a') return false;
        }
        return true;
    }
};