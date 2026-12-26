
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> light(101, false);

        for (int bulb : bulbs) {
            light[bulb] = !light[bulb];
        }

        vector<int> ans;

        for (int i = 1; i <= 100; i++) {
            if (light[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
