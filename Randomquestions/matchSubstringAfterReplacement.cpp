class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m = s.size();
        int n = sub.size();

        unordered_map<char, unordered_set<char> > mp;

        for(auto m: mappings) {
            char from = m[0];
            char to = m[1];

            mp[from].insert(to);
        }

        for(int i=0; i<=m-n; i++) {
            bool found = true;

            for(int j=0; j<n; j++) {
                char ch1 = sub[j];
                char ch2 = s[i+j];

                // yha hum check karege ki m jis char ko replace kar rha hu wo mere s wale char se match ho sakta h ya nhi
                // e->3, 4
                if(ch1 != ch2 && !mp[ch1].count(ch2)) {
                    found = false;
                    break;
                }
            }
            if(found)
                return true;    
        }

        return false;
    }
};


