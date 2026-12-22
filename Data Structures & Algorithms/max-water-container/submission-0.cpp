class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        long long ans = 0;
        int i = 0;
        int j = n-1;

        while(i<j){
           long long cnt = (long long)min(height[i], height[j])*(j-i);
           ans = max(ans, cnt);
           if(height[i] <= height[j]){
             i++;
           }
           else{
            j--;
           }
        }
        return ans;
    }
};
