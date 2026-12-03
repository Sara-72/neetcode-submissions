class Solution {
public:
    bool isPalindrome(string s) {

        string clean="";

        string reversed;

        for (char c : s) {
            if (isalnum(c)) {
                clean += tolower(c);
            }
        }

        for (int i=clean.size()-1;i>=0;i--){

            reversed+=clean[i];
            
        }
        
      

        if (reversed==clean){
            return true;
        }
        return false;
    }
};
