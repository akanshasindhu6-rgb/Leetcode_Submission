class Solution {
public:
    int maxArea(vector<int>& height) {
        int l =0 ;
        int r =height.size()-1;
        int minheight =0;
        int width =0 ;
        int maxarea =0 ;
        while(l<r){
            minheight = min(height[l] , height[r]);
            width = r-l;
            int area =minheight*width;
            maxarea =max(maxarea , area);
            if(height[l]<=height[r]){
                l++;
            }
            else{
                r--;
            }
        }
        return maxarea;
    }
};