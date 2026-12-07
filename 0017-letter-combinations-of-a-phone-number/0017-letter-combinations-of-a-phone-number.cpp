class Solution {
public:
    vector<string> letterCombinations(string digits) {

        if(digits.empty()){
            return {};
        }

        map<int,vector<char>>mpp;
        // mpp[2].push_back('a','b','c');
        // wrong as push_back handles only one element

        mpp[2]={'a','b','c'};
        mpp[3]={'d','e','f'};
        mpp[4]={'g','h','i'};
        mpp[5]={'j','k','l'};
        mpp[6]={'m','n','o'};
        mpp[7]={'p','q','r','s'};
        mpp[8]={'t','u','v'};
        mpp[9]={'w','x','y','z'};

        int n=digits.length();

        vector<string>ans={""};

        for(int i=0;i<n;i++){

            vector<string>temp;
            
            for(int j=0;j<ans.size();j++){
                for(int k=0; k<mpp[digits[i]-'0'].size();k++){

                    string s=ans[j];
                    s+=mpp[digits[i]-'0'][k];

                    temp.push_back(s);
                }
            }
            ans=temp;
        }
        return ans;
    }
};