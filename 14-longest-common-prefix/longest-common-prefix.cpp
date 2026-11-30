class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        int n = strs.size();

        sort(strs.begin(),strs.end());

        string first = strs[0];
        string last = strs[n-1];

        string res = "";
        //int ind = 0;

        for(int i=0;i<min(strs[0].size() ,strs[n-1].size());i++){

            if(first[i] == last[i]){
                res += last[i];
               
            }
            else
            {
                return res;
            }
        }

        return res;
        
    }
};