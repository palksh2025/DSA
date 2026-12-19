class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        int length = s.size();

        int j = 0;

        for(int i = 0; i < n; i++){
            int n1 = words[i].size();

            for(int k = 0; k < n1; k++){
                if(j == length){
                    return false;
                }
                if(words[i][k] != s[j]){
                    return false;
                }
                j++;
            }

            if(j == length){
                return true;
            }
        }

        if(j == length){
            return true;
        }

        return false;


    }
};