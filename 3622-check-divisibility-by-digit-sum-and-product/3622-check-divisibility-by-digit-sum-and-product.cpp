class Solution {
public:
    bool checkDivisibility(int n) {
        int sum =0;
        int temp = n;
        while(temp>0){
            sum+=temp%10;
            temp=temp/10;
        }
        int product = 1;
        int temp2=n;
        while(temp2>0){
            product *= temp2%10;
            temp2 = temp2/10;
        }
        if(n%(sum+product)==0) return true;
        else return false;

        
    }
};