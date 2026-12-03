class Solution {
public:
    int trap(vector<int>& height) {

        int n = height.size();

        int lmax = INT_MIN;
        int rmax = INT_MIN;

        int l = 0;
        int r = n-1;

        int res = 0;

        while( l < r){

            lmax = max(lmax,height[l]);

            rmax = max(rmax,height[r]);

            if(lmax < rmax){
                res += lmax-height[l];
                l++;
            }
            else
            {
                res += rmax - height[r];
                r--;
            }
        }
        
        return res;
    }
};