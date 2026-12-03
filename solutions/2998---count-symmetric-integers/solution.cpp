class Solution {
public:
    int countSymmetricIntegers(int low, int high) {
        int count = 0 ;
        for(int i = low ; i <= high ; i++){

            string a = to_string(i) ;

            int len = a.length() ;

            int half = len / 2 ;

            if(len % 2 != 0){
                continue ;
            }

            int sum1 = 0 ;
            int sum2 = 0 ;
            
            for(int j = 0 ; j < half ; j++){
                sum1 += a[j] - '0' ;
            }
            for(int k = len - 1 ; k >= half ; k--){
                sum2 += a[k] - '0' ;
            }

            if(sum1 == sum2){
                count++ ;
            }
        }
        return count ;
    }
};
