class Solution {
bool vowel(char c){
    if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'||
    c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' ){
        return true ;
    }
    return false ;
}
public:
    string reverseVowels(string s) {
        // string s1 = "" ;
        // for(int i = 0 ; i < s.length() ; i++){
        //     if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u'||
        //     s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U' ){
        //         s1 += s[i] ;
        //     }
        // }

        // reverse(s1.begin() , s1.end()) ;

        // int k = 0 ;

        // for(int j = 0 ; j < s.length() ; j++){
        //     if(s[j] == 'a' || s[j] == 'e' || s[j] == 'i' || s[j] == 'o' || s[j] == 'u'||
        //     s[j] == 'A' || s[j] == 'E' || s[j] == 'I' || s[j] == 'O' || s[j] == 'U' ){
        //         s[j] = s1[k] ;
        //         k++ ;
        //     }
        // }
        // return s ;
        int i = 0 ;
        int j = s.length() - 1 ;
        while(i < j){
            if( vowel(s[i]) && vowel(s[j]) ){
                swap(s[i] , s[j]) ;
                i++ ;
                j-- ;
            }else if( vowel(s[i]) && !vowel(s[j]) ){
                j-- ;
            }
            else if( !vowel(s[i]) && vowel(s[j]) ){
                i++ ;
            }else{
                i++ ;
                j-- ;
            }
        }
        return s ;
    }
};
