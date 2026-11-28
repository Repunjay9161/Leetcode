class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
     if (n == 0) return true;
    int sz = static_cast<int>(flowerbed.size());
      for (int i = 0; i < sz; ++i) {
            if (flowerbed[i] == 0) {
                bool emptyLeft = (i == 0) || (flowerbed[i - 1] == 0);
                bool emptyRight = (i == sz - 1) || (flowerbed[i + 1] == 0);
                if (emptyLeft && emptyRight) {
                    flowerbed[i] = 1;
                    if (--n == 0) {
                        return true;
                    }
                    ++i;  
                }
            }
        }
        return n <= 0;   
    }
};