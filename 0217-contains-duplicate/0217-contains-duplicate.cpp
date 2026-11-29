class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        int* arr = static_cast<int*>(std::calloc(2000000001, sizeof(int)));
        for(int i=0;i<nums.size();i++){
            if(arr[nums[i]+1000000000]>0)return true;
            arr[nums[i]+1000000000]+=1;
        }
        return false;
    }
};