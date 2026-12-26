class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
      vector<bool> isOn(101, false);
        for (int b : bulbs) {
            isOn[b] = !isOn[b];
        }
        vector<int> result;
        for (int b = 1; b <= 100; ++b) {
            if (isOn[b]) {
                result.push_back(b);
            }
        }
        return result;  
    }
};