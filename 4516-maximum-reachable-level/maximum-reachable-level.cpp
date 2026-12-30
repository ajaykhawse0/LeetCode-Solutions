class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(x<70 && t-fastRate >= 0){
            x++;
            t -= fastRate;
        }
        while(x>=70 && x < 100 && t-slowRate >= 0){
            x++;
            t-=slowRate;
        }
    return x;}
};