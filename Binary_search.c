int search(int* nums, int numsSize, int target) {
    int right = numsSize - 1;
    int left = 0;
    while(left <= right) {
        int middle = left + (right - left) / 2;
        if(target  == nums[middle]) {
            return middle;
        }
        else if(target < nums[middle]) {
            right = middle - 1;
        }
        else {
            left = middle + 1;
        }
    }
    return -1;
}