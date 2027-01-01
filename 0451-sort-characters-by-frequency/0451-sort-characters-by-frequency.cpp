class Solution {
public:
    string frequencySort(string s) {
        
        string ans="";
        map<char,int>mpp;

        for(int i=0;i<s.length();i++){
            mpp[s[i]]++;
        }

        vector<pair<char,int>>arr;

        for(auto it:mpp){
            arr.push_back({it.first,it.second});
        }

        sort(arr.begin(),arr.end(),[](auto a,auto b){
            return a.second>b.second;
        });

        for(auto it:arr){
            for(int i=0;i<it.second;i++){
                ans+=it.first;
            }
        }

        return ans;
    }
};