class Solution {
public:
    bool isPalindrome(string s) {
        string a;
        for(char c:s){
            if(isalnum(c)) a+=tolower(c);
        }
        int c = 0;
        int b = a.size()-1;
        while(c<b){
            if(a[c]!=a[b]) return false;
            c++;
            b--;

        }
        return true;
    }
};
