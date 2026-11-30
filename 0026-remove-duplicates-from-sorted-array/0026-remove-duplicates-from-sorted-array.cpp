class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if (nums.empty()) return 0;

        int i = 1;

        for (int j = 1; j < nums.size(); j++) {
            if (nums[j] != nums[i - 1]) {
                nums[i] = nums[j];
                i++;
            }
        }
        return i;
    }
};
//Why are we starting from 1 instead of 0?

//Because we assume that the first element is already unique.
// in the loop, Why start from 1? Because we need to compare the current element with the previous element.
/*
if (nums[i] != nums[i - 1])
Why does this work?
Because in a sorted array, duplicate elements are always next to each other.
*/