class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        int n = strs.size();

        unordered_map<string,vector<string>> mp;

        for(string s:strs){

            array<int,26> count{0};

            for(int i=0;i<s.length();i++){
                count[s[i]-'a']++;
            }


            string key = "";

            for(int i:count){
                key += to_string(i)+"#";
            }

            mp[key].push_back(s);
        }


        vector<vector<string>>res;

        for(const auto& i:mp){
            res.push_back(i.second);
        }
        

        return res;
    }
};