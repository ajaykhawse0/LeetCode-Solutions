class Solution {
public:typedef long long ll;

    bool check(ll &mid,ll &la,ll &lb,ll &lc,ll &ab,ll &bc,ll &ca,ll &abc,int &n){
        //mutual inclusion and exclusion
        ll cnt = (mid/la) + (mid/lb) + (mid/lc) - (mid/ab) - (mid/bc) - (mid/ca) + (mid/abc);

        return cnt>=n;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
     ll  la = a;   
     ll  lb = b;   
     ll  lc = c;

     ll ab = lcm(la,lb);   
     ll bc = lcm(lb,lc);   
     ll ca = lcm(lc,la);
     ll abc = lcm(ab,lc);   

    //  cout<<ab/a<<" "<<bc/b<<" "<<ca/c<<" "<<abc/ab;
    //It is guaranteed that the result will be in range [1, 2 * 109].
     ll low = 1;
     ll high = 2000000000;

     while(low<high){
        ll mid = low + (high-low)/2;
        
        if(check(mid,la,lb,lc,ab,bc,ca,abc,n)){
            high = mid;
        }
        else{
            low = mid+1;
        }

     }

     return low;
    }
};