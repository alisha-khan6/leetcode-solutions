class Solution {
public:
    bool isPalindrome(int x) {
        if(x < 0){
            return false ;
        }
        string a = to_string(x) ;
        int l = a.length() ;
        int i = 0 ;
        int j = l - 1 ;
        while(i <= j){
            if(a[i] != a[j]){
                return false ;
            }
            else{
                i++ ;
                j-- ;
            }
        }
        return true ;
    }
};
