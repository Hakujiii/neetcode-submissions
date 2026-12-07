class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int have5 = 0, have10 = 0;
        for(int &bill : bills){
            if(bill == 5) have5++;
            else if(bill == 10){
                if(have5 > 0){
                    have5--;
                    have10++;
                }
                else{
                    return false;
                }
            }
            else{ // 20$ bills.
                if(have5 > 0 && have10 > 0){
                    have5--;
                    have10--;
                }
                else if(have5 >= 3){
                    have5 -= 3;
                }
                else{
                    return false;
                }
            }
        }
        return true;
    }
};