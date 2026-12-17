class Solution {
public:
    string decodeString(string s) {
       // when we meet a closing bracket -> find it's opening bracket -> using stack.
       // decode the thing inside the bracket
       // at each bracket -> check if it's open or close -> if open push into the stack
       // if close -> pop that and decode the string inside that.
       stack<int> count;
       // also look for the number that comes before every opening bracket.
       // that should be another map?
       stack<string> prev;
       string curr = "";
       int num = 0;
       for(char c : s){
        if(isdigit(c)){
            num = num*10 + (c - '0');
        }
        else if (c == '['){
            count.push(num);
            prev.push(curr);
            num = 0;
            curr = "";
        }
        else if (c == ']'){
            int k = count.top(); count.pop();
            string prevs = prev.top(); prev.pop();
            string repeated = "";
            for(int i = 0; i < k; i++){
                repeated += curr;
            }
             curr = prevs + repeated;
        }
        else{
            curr += c;
        }
       }
       return curr;
    }
};