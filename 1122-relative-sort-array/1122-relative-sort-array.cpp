class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        
        vector<int>ans;

        // Store frequency of every element in arr1
        map<int,int>mpp;
        for(int i=0;i<arr1.size();i++){
            mpp[arr1[i]]++;
        }

        // Traversing arr2 and inserting elements according to their frequency

        for(int i=0;i<arr2.size();i++){
            while(mpp[arr2[i]]>0){
                ans.push_back(arr2[i]);
                mpp[arr2[i]]--;
            }
        }

        // Traversing the map and inserting remaining elements

        for(auto it:mpp){
            while(it.second>0){
                ans.push_back(it.first);
                it.second--;
            }
        }

        return ans;
    }
};