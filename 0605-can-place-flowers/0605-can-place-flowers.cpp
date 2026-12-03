class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        if(n == 0) return true;
        if(flowerbed.size() == 1) {
           if(flowerbed[0] == 0 && n == 1) return true;
           else return false;
        }
        int count=n;
        for(int i = 0; i < flowerbed.size() && count > 0; i++) {
            if(flowerbed[i]==1) continue;
            else {
                if(i==0 && flowerbed[i+1]==0) {
                    flowerbed[i]=1;
                    count--;
                }
                else if(i==flowerbed.size()-1 && flowerbed[i-1]==0) {
                    flowerbed[i]=1;
                    count--;
                }
                else if(i > 0 && i < flowerbed.size()-1 &&
            flowerbed[i-1] == 0 && flowerbed[i+1] == 0) {
        flowerbed[i] = 1;
        count--;
    }
            }
        }
        if(count==0) return true;
        return false;
    }
};