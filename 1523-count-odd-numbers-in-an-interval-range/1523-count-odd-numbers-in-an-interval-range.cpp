class Solution {
public:
    int countOdds(int low, int high) {
        int count = 0;
        for(int j = low; j<= high; j++)
        {
            if(j % 2 !=0)
            {
                count++;
            }
        }
        return count;
    }
};