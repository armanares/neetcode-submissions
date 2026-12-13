class Solution {
public:
    bool isPalindrome(string s) {
        vector<char> a;
        vector<char> b;

        for(auto ch : s) {
            if(isalnum(ch)) {
                a.push_back(tolower(ch));
                b.push_back(tolower(ch));
            }
        }
        reverse(a.begin(),a.end());

        if(a!= b) {
            return false;
        }

        return true;
    }
};
