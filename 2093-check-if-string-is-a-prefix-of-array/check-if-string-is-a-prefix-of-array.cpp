class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
       string str = "";

       int n = words.size(); 
       int i = 0, count = 0;

       while(i < n) {
        str += words[i];
        if(str == s) {
            count = 1;
            break;
        }
        i++;
       }
       
       return count;
    }
    
};