class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if (n == 1) {
            if (hamsters[0] == 'H')
                return -1;
            return 0;
        }
        int food = 0;
        for (int i = 0; i < n ; i++) {
            if (i == 0) {
                if (hamsters[i] == 'H') {
                    if (i + 1 < n) {
                        if (hamsters[i + 1] == 'H')
                            return -1;

                        hamsters[i + 1] = 'F';
                        food++;
                    }
                }}
             else if (i == n - 1) {
                if (hamsters[i] == 'H') {
                    if (i - 1 >= 0) {
                        if (hamsters[i - 1] == 'H')
                            return -1;
                        else if (hamsters[i - 1] == '.') {
                            hamsters[i - 1] = 'F';
                            // cout<<"Yaha aaya";
                            food++;
                        }
                    }
                }
            } 
            else if(hamsters[i] == 'H'){
                if (hamsters[i - 1] == 'H' &&
                    hamsters[i + 1] == 'H') {
                    return -1;
                }

                else{
                    if (hamsters[i - 1] == 'F')
                        continue;
                    else if (hamsters[i + 1] == '.') {
                        hamsters[i + 1] = 'F';
                        food++;
                    } else if (hamsters[i - 1] == '.') {
                        hamsters[i - 1] = 'F';
                        food++;
                    }
                }
            }
        }
        return food;
    }
};