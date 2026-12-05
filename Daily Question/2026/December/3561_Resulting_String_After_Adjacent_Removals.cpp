class Solution {
    public:
        string resultingString(string s) {
            string st; //you can use stack<char> s; as well
    
            for(char &ch : s) {
                if(!st.empty()) {
                    int diff = abs(st.back() - ch);
                    if(diff == 1 || diff == 25) {
                        st.pop_back();
                        continue;
                    }
                }
    
                st.push_back(ch);
            }
    
            return st;
            
        }
    };
    