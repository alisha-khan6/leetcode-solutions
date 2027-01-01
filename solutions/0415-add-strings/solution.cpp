class Solution {
public:
    string addStrings(string num1, string num2) {
        int carry = 0 ;
        int n1 = num1.size() ;
        int n2 = num2.size() ;

        int i = n1 - 1 ;
        int j = n2 - 1 ;

        string s = "" ;

        int result = 0 ;

        while(i >= 0 && j >= 0){
            result = (num1[i] - '0') + (num2[j] - '0') + carry ;
            carry = result / 10 ;
            i-- ;
            j-- ;
            s += (result % 10) + '0' ;
        }

        while(i >= 0){
            result = num1[i] - '0' + carry ;
            carry = result / 10 ;
            s += (result % 10) + '0' ;
            i-- ;
        }
        while(j >= 0){
            result = num2[j] - '0' + carry ;
            carry = result / 10 ;
            s += (result % 10) + '0' ;
            j-- ;
        }

        if(carry > 0){
            s += carry + '0';
        }
        
        reverse(s.begin() , s.end()) ;

        return s ;
    }
};
