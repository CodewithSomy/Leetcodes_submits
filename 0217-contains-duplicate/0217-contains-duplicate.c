bool containsDuplicate(int* nums, int numsSize) {
    int *arr = (int *)calloc(2000000001, sizeof(int));
    for(int i=0;i<numsSize;i++){
        if(arr[nums[i]+1000000000]>0)return true;
        arr[nums[i]+1000000000]+=1;
    }
    return false;
}
