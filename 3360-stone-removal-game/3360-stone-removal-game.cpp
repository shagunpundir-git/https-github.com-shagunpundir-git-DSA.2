class Solution {
public:
    bool canAliceWin(int n) {
        bool alice = true;
        for (int i = 10; i >= 0; i = i - 2) {
            if (n < i) {
                alice = false;
                break;
            }
            n -= i;
            if (n < (i - 1))
                return true;
            n -= (i - 1);
        }
        return alice;
    }
};