import java.util.*;

public class TwoSumSimple {
    public static int[] twoSumSorted(int[] nums, int target) {
        int left = 0, right = nums.length - 1;
        while (left < right) {
            int sum = nums[left] + nums[right];
            if (sum == target) {
                return new int[]{nums[left], nums[right]};
            } else if (sum < target) {
                left++;
            } else {
                right--;
            }
        }
        return new int[]{}; // no solution
    }

    public static void main(String[] args) {
        int[] nums = {2, 7, 11, 15}; // Already sorted
        int target = 9;
        System.out.println(Arrays.toString(twoSumSorted(nums, target))); // Output: [2, 7]
    }
}
