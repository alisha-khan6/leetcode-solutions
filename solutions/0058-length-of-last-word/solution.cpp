class Solution {
public:
    int lengthOfLastWord(string s) {
    reverse(s.begin() , s.end()) ;
    
    int sum = 0 ;
    int i = 0 ;
    while (i < s.length() && s[i] == ' ') {
            i++;
    }
    while(i < s.length() && s[i] != ' '){
        sum++ ;
        i++ ;
    }
    return sum ;
    }
};
