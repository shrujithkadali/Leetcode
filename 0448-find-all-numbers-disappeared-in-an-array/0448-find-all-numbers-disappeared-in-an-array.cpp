
class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int> ans;
        int n=nums.size();

        for(int x:nums) {
            int index=abs(x)-1;
            if(nums[index]>0)
                nums[index]=-nums[index];
        }

        for(int i=0;i<n;i++) {
            if(nums[i]>0)
                ans.push_back(i+1);
        }
        return ans;
    }
};
