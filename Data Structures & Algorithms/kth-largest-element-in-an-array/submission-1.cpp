class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) 
    {
        k = nums.size() - k;
        return quickselect(nums, 0, nums.size() - 1, k);
    }

    int quickselect(vector<int> & nums, int left, int right, int k)
    {
        int pivot(nums[right]);
        int j(left);

        for (int i = left; i < right; ++i)
        {
            if (nums[i] <= pivot)
            {
                swap(nums[i], nums[j]);
                ++j;
            }
        }
        swap(nums[j], nums[right]);
        if (j < k)
        {
            return quickselect(nums, j + 1, right, k);
        }
        else if (j > k)
        {
            return quickselect(nums, left, j - 1, k);
        }
        else
        {
            return nums[j];
        }
    }
};
