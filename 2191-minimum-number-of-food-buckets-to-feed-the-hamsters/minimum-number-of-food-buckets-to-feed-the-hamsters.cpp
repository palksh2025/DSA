class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();

        if(n == 1){
            if(hamsters[0] == 'H'){
                return -1;
            }
            else{
                return 0;
            }
        }

        if(hamsters[0] == 'H'){
            if(n >= 2 && hamsters[1] == 'H'){
                return -1;
            }
        }

        if(hamsters[n-1] == 'H'){
            if(n >= 2 && hamsters[n-2] == 'H'){
                return -1;
            }
        }

        int consec = 0;
        int countH = 0;
        int minus = 0;
        for(int i = 0; i < n; i++){
            if(hamsters[i] == 'H' || hamsters[i] == '&'){
                countH++;
                consec++;
                if(consec >= 3){
                    return -1;
                }
            }
            if(hamsters[i] == '.'){
                if(i != 0 && i != n-1){
                    if(hamsters[i-1] == 'H' && hamsters[i+1] == 'H'){
                        minus++;
                        hamsters[i+1] = '&';
                    }
                }
                consec = 0;
            }
        }

        return countH - minus;
    }
};