class Solution {
public:
    bool isAnagram(string s, string t) {
    vector<char> a;
    vector<char> b;
    for(int i=0;i<s.size();i++) {
        a.push_back(s[i]);
    }
    for(int i=0;i<t.size();i++) {
        b.push_back(t[i]);
    }
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    if(a.size()!= b.size()) {
        return false;
    }
    for(int i=0;i<a.size();i++) {
        if(a[i]!= b[i]) {
            return false;
        }
    }   
    return true;   
    }
};
