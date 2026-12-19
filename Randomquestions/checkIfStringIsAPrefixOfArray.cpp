class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0; // to traverse over the s

        for(string&word: words) {
            for(int j=0; j<word.size(); j++) {
                if(s[i] != word[j]){
                    return false;
                }
                
                i++;
            }   

            if(i == s.size()){
                return true;
            }
        }

        return false;
    }
};
