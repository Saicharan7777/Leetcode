class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();

        sort(bulbs.begin(), bulbs.end());
        vector<int> a;
        int c = 1;
        for(int i = 0; i < n - 1; i++) {
            if(bulbs[i] == bulbs[i + 1]) {
                c++;
            }
            else if(bulbs[i] != bulbs[i + 1]){
                if(c % 2 == 0) {
                    c = 1;
                    continue;
                }
                else a.push_back(bulbs[i]);
            }
        }
        if(c % 2 != 0) a.push_back(bulbs[n - 1]);
        return a; 
    }
};