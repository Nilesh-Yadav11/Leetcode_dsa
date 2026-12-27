class Solution {
public:
    string largestNumber(vector<int>& nums) {
        
        vector<string>ans;

        // converting all integrs to string so "3"+"30" could become 330 adn so like on 

        for(int i=0;i<nums.size();i++){
            ans.push_back(to_string(nums[i]));
        }

        // sorting

        sort(ans.begin(),ans.end(),[](string a, string b){
            return a+b>b+a;
        });

        // If the largest number is 0 or anything like that , return that 

        if(ans[0]=="0"){
            return "0";
        }

        // Conacting all

        string ans_2="";

        for(int i=0;i<ans.size();i++){
            ans_2+=ans[i];
        }

        return ans_2;
    }
};