class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st;
        // meet positive asteroids -> push to the stack.
        // meet negative -> compare it to its left side.
        // bool alive = true; -> an asteroids broken when alive = false;
        for(int &a : asteroids){
            bool alive = true;
            while(alive && !st.empty() && st.back() > 0 && a < 0){
                if(st.back() < abs(a)){
                    st.pop_back();
                }
                else if(st.back() == abs(a)){
                    st.pop_back();
                    alive = false;
                }
                else{
                    alive = false;
                }
            }
            if(alive){
                st.push_back(a);
            }
        }
        return st;
    }
};