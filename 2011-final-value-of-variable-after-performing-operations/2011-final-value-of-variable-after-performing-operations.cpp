class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int value=0;
        for(string ch:operations){
            if(ch=="--X"||ch=="X--"){
value = value-1;
            }
            else if(ch=="X++"||ch=="++X"){
                value = value+1;
            }
            else 
            return 0;
        }
        return value;
    }
};