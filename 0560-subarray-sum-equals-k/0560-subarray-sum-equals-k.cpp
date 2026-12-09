class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int count=0;
        for(int i=0;i<nums.size();i++){
            int sum_sub=0;
            for (int j=i; j<nums.size();j++){
                sum_sub+=nums[j];
                if(sum_sub==k){
                    count++;
                }
            }
        }
        return count;
        
    }
};
 