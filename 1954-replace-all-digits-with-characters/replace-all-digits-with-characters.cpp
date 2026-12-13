class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();

        for(int i = 1; i < n; i=i+2){
            s[i] = s[i-1] + int(s[i] - 48);
        }

        return s;
    }
};