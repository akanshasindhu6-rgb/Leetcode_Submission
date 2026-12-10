class Solution {
public:
    int trap(vector<int>& height) {
        int n =height.size();
        int l =0;
        int r =n-1;
        int lmax=height[0];
        int rmax=height[n-1];
        int totalwater =0;
        while(l<r){
            if(height[l]<height[r]){
                if(lmax>height[l]){
                    totalwater+=lmax-height[l];
                }
                else{
                    lmax=height[l];
                }
                l++;
            }
            else{
                if(rmax>height[r]){
                    totalwater+=rmax-height[r];
                }
                else{
                    rmax=height[r];
                }
                r--;
            }

        }
        return totalwater;





















        // int n = height.size();
        // int totalWater = 0;

        // int left = 0;
        // int right = n - 1;

        // while(left < right && height[left] == 0) {
        //     left++;
        // }

        // while(left < right && height[right] == 0) {
        //     right--;
        // }

        // int waterlevel = 1;
        // while(left < right) {

        //     int boundry = min(height[left], height[right]);
        //         for(int i = left + 1; i < right; i++) {
        //             if(height[i] < waterlevel) {
        //                 totalWater++;
        //             }
        //         }

        //     waterlevel++;
        //     while(left < right && height[left] < waterlevel) {
        //         left++;
        //     }

        //     while(left < right && height[right] < waterlevel) {
        //         right--;
        //     }
        // }

        // return totalWater;
    }
};