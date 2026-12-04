class Solution {
int reverse_a(int m){
    int a = m ;
    int rev = 0 ;
        while(a > 0){
            int rem = a % 10 ;
            rev = rev * 10 + rem ;      
            a /= 10 ;
        }
        return rev ;
}
public:
    int countDistinctIntegers(vector<int>& nums) {
    int n = nums.size() ;
        unordered_set<int> s ;
        for(int i = 0 ; i < n ; i++){
            int rev = reverse_a(nums[i]) ;
            s.insert(nums[i]) ;
            s.insert(rev) ;
        }
        return s.size() ;
    }
};
