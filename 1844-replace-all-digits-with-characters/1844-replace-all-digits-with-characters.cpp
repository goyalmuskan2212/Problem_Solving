class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        char lastAtEven = 'a';
        for(int i=0; i<n; i++){
            if(i%2 == 0){
                lastAtEven = s[i];
            }
            else{
                s[i] = lastAtEven + (s[i] - '0');
            }
        }
        return s;
    }
};