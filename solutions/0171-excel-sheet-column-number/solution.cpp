class Solution {
public:
    int titleToNumber(string columnTitle) {
        int n = columnTitle.length() ;
        int sum = 0 ;
        for(int i = 0 ; i < columnTitle.length() ; i++){
            sum += pow(26 , n-1) * (int(columnTitle[i]) - 64) ;
            n-- ;
        }
        return sum ;
    }
};
