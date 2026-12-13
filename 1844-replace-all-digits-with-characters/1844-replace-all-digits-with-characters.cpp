class Solution {
public:
    string replaceDigits(string s) {
        int n= s.size();
        n = (n/2) -1; //n/2 counts only valid pairs exist and minus 1 for 0 indexing
        for(int i=0; i<= 2*n; i +=2){
            char c= s[i];
            int x = s[i+1] -'0';
            s[i+1] = (char)(c + x);
        }
        return s;
    }
};