class Solution {
public:
    bool isPalindrome(string s) {
        
        s.erase(remove(s.begin(), s.end(), ' '), s.end());
        s.erase(remove_if(s.begin(), s.end(), [](unsigned char c) {
            return !std::isalnum(c); 
        }),
        s.end()
    );
        transform(s.begin(), s.end(), s.begin(),
                   [](unsigned char c) { return std::tolower(c); });

        string t = s;
        cout<<s<<" ";
        cout<<t<<" ";
        reverse(t.begin(),t.end());

        return(s==t);
        
    }
};
