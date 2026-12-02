class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        int n = s1.size();

        int m = s2.size();

        unordered_map<char,int>freq;

        for(char ch:s1){
            freq[ch]++;
        }


        int left = 0;

        for(int i=0;i<m;i++){

            freq[s2[i]]--;

            if(freq[s2[i]] == 0){
                freq.erase(s2[i]);
            }

            if(freq.size() == 0){
                return true;
            }

            while((i - left + 1) >= n){
                
                freq[s2[left]]++;

                if(freq[s2[left]] == 0){
                    freq.erase(s2[left]);
                }

                left++;
            }
        }


        return false;
        
    }
};