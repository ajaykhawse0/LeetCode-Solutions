class Solution {
public:
    int bulbSwitch(int n) {
        //only bulb which are turned odd times are on means only the perfect square is on
        if(n<=0)return 0;

        return sqrt(n);
    }
};