class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        
        int n=nums.size();
        vector<int>even_part;
        vector<int>odd_part;

        for(int i=0;i<nums.size();i++){
            if(nums[i]%2==0){
                even_part.push_back(nums[i]);
            }
            else{
                odd_part.push_back(nums[i]);
            }
        }

        even_part.insert(even_part.end(), odd_part.begin(), odd_part.end());
        return even_part;
    }
};