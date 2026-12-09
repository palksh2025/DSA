class Solution {
public:
    bool match(string& s, string& sub, vector<vector<char>>& mappings, int ind, int k, unordered_map<char, vector<char>>& dp){
        if(ind >= s.size() && k < sub.size()){
            return false;
        }

        if(k >= sub.size()){
            return true;
        }

        if(find(dp[sub[k]].begin(), dp[sub[k]].end(), s[ind]) != dp[sub[k]].end()){
            bool p = match(s, sub, mappings, ind+1, k+1, dp);
            if(p){
                return true;
            }
        }

        return false;
    }

    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n1 = s.size();
        int n2 = sub.size();
        int m = mappings.size();

        char first = sub[0];



        unordered_map<char, vector<char>> dp;
        vector<char> added_in_dp;

        for(int i = 0; i < n2; i++){
            if(find(added_in_dp.begin(), added_in_dp.end(), sub[i]) == added_in_dp.end()){
                dp[sub[i]].push_back(sub[i]);
                added_in_dp.push_back(sub[i]);
            }
        }

        for(int i = 0; i < m; i++){
            dp[mappings[i][0]].push_back(mappings[i][1]);
        }



        if(n2 == 1){
            for(int i = 0; i < dp[first].size(); i++){
                if(find(s.begin(), s.end(), dp[first][i]) != s.end()){
                    return true;
                }
            }
            return false;
        }


        for(int i = 0; i < n1; i++){
            if(s[i] == first){
                bool p = match(s, sub, mappings, i+1, 1, dp);
                if(p){
                    return true;
                }
            }
        }

        for(int i = 0; i < m; i++){
            if(mappings[i][0] == first){
                for(int j = 0; j < n1; j++){
                    if(s[j] == mappings[i][1]){
                        bool p = match(s, sub, mappings, j+1, 1, dp);
                        if(p){
                            return true;
                        }
                    }
                }
            }
        }

        return false;
    }
};