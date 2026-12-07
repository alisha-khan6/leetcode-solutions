class Solution {
public:
    string convertToTitle(int columnNumber) {
        string title = "";
        
        while (columnNumber > 0) {
            columnNumber--; 
            
            int remainder = columnNumber % 26;
            char ch = char(remainder + 65); 
            
            title = ch + title; 
            columnNumber /= 26;
        }
        
        return title;
    }
};

