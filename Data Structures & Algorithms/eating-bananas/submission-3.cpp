class Solution {
public:
#define ll long long
    int minEatingSpeed(vector<int>& piles, int h) {
        ll mx = *max_element(piles.begin(), piles.end());
        ll ans = mx;
        ll mn = 1;

        while(mn <= mx){
           ll k = mn + (mx-mn)/2;
           
           long long tt = 0;
           for(int p : piles){
            tt += ceil(static_cast<double>(p)/k);
           }

           if(tt <= h){
              ans = k;
              mx = k-1;
           }
           else{
              mn = k+1;
           }
        }
        return ans;
    }
};
