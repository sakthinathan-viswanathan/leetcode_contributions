class Solution {
public:
    bool isAnagram(string s, string t) {

        int n = s.length();
        int m = t.length();

        if(n != m){
            return false;
        }


        unordered_map<char,int> mp;

        for(char c:s){
            mp[c]++;
        }

        for(char c:t){
            

            if(mp.find(c) != mp.end()){
               
                    mp[c]--;
                if(mp[c] == 0)
                {
                    mp.erase(c);
                }
            }
            else
            {
                return false;
            }
        }

        return true;
    }
};