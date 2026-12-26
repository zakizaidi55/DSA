class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>state(101, 0);
        vector<int>ans;
        for(int bulb: bulbs) {
            state[bulb] = !state[bulb];
        }

        for(int i=0; i<=100; i++) {
            if(state[i] == 1) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};

