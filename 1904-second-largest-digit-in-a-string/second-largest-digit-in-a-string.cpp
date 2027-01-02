class Solution {
public:
    int secondHighest(string s) {
        int c = -1, v = -1;

        int n = s.size();
        for(int i = 0; i < n; i++) {  
            if(isdigit(s[i])) {
                int d = s[i] - '0';
                if(d > c) {
                   v = c;
                   c = d;
                }
                else if(d < c && d > v) {
                    v = d;
                }
            }
        }
        return v;
    }
};