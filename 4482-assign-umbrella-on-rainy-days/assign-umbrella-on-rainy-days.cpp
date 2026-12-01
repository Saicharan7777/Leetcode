class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int n = rain.size();
        vector<string> r;

        int c = 0, v = 0;
        for(int i = 0; i < n; i++) {
            if(rain[i] == 0) {
                r.push_back("None");
            }
            else if(i < n - 1 && rain[i] == 1 && rain[i + 1] == 1) {
                if(c <= v) {
                    r.push_back("Alice");
                    c++;
                }
                else {
                    r.push_back("Bob");
                    v++;
                }
            }
            else {
                r.push_back("Bob");
                v++;
            }
        }

        return r;
    }
};