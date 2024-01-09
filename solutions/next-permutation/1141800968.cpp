class Solution {
public:
    void nextPermutation(vector<int>& nums) {
       
       


           // Step 1: Find the first pair a[i], a[i+1] from the right such that a[i] < a[i+1]
    int i = nums.size() - 2;
    while (i >= 0 && nums[i] >= nums[i + 1]) {
        i--;
    }

    // Step 2: Find the smallest element to the right of a[i] and greater than a[i]
    if (i >= 0) {
        int j = nums.size() - 1;
        while (nums[j] <= nums[i]) {
            j--;
        }
        // Step 3: Swap a[i] with a[j]
        std::swap(nums[i], nums[j]);
    }

    // Step 4: Reverse the elements to the right of a[i]
    int left = i + 1, right = nums.size() - 1;
    while (left < right) {
        std::swap(nums[left], nums[right]);
        left++;
        right--;
    }
    }
};