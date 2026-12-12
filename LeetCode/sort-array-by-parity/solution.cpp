class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int n =nums.size();
        vector<int >arr(n);
        int k=0;
         for(int i =0 ; i<n ; i++){
            if(nums[i]%2==0){
                arr[k]=nums[i];
                k++;
            }
        }
        for(int i =0; i<nums.size();i++){
            if(nums[i]%2!=0){
                arr[k]=nums[i];
                k++;
            }
        }
        return arr;
    }
};