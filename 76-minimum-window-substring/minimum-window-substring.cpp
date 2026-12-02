class Solution {
public:
    string minWindow(string s, string t) {

        int n = s.size();
        int m = t.size();

        unordered_map<int,int>freq;

        for(char ch:t){
            freq[ch]++;
        }

        int left = 0;
        int count = m;

        int min_len = INT_MAX;

        int start = 0;

        for(int i=0;i<n;i++){

            if(freq[s[i]] > 0){
                count--;
            }

            freq[s[i]]--;

            while(count == 0){

                if( (i - left +1) < min_len){
                    min_len = ( i - left + 1);
                    start = left;
                }
                
                freq[s[left]]++;

                if(freq[s[left]] > 0){
                    count++;
                }

                left++;
                
            }
        }

        return min_len == INT_MAX?"":s.substr(start,min_len);
        
    }
};