class Solution {
public:

    bool isvalidPalindrome(int s, int e,string str){

        while(s < e){

            if(str[s] != str[e]){
                return false;
            }
                s++;
                e--;
        }

        return true;
    }
    bool isPalindrome(string s) {

        int n = s.length();

         string pure = "";

        for(char c:s){

            if(isalnum(c)){
                pure += tolower(c);
            }
        }

        cout<<pure;


        if(isvalidPalindrome(0,pure.length()-1,pure)){
            return true;
        }
        else
        {
            return false;
        }
        
       
        
    }
};