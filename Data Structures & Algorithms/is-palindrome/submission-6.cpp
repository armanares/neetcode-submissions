class Solution {
public:
    bool isPalindrome(string s) {
        // vector<char> a;
        // vector<char> b;

        // for(auto ch : s) {
        //     if(isalnum(ch)) {
        //         a.push_back(tolower(ch));
        //         b.push_back(tolower(ch));
        //     }
        // }
        // reverse(a.begin(),a.end());

        // if(a!= b) {
        //     return false;
        // }

        // return true;
        int left = 0;
        int right = s.size() - 1;
        while(left<right) {
            while(left < right && !isalnum(s[left])) {
                left++;
            }
            while(left<right && !isalnum(s[right])) {
                right--;
            }
            if(tolower(s[left]) != tolower(s[right])) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};
