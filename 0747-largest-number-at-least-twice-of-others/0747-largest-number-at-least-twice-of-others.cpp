class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        
        int n=nums.size();
        int maxi=-1;
        int second=-1;
        int idx=-1;

        for(int i=0;i<nums.size();i++){
            if(nums[i]>maxi){
                second=maxi;
                maxi=nums[i];
                idx=i;
            }
            else if(nums[i]>second){
                second=nums[i];
            }
        }

        if(maxi>=2*second){
            return idx;
        }
        else{
            return -1;
        }
    }
};