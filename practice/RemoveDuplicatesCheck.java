import java.util.*;

public class RemoveDuplicatesCheck {
    public static void main(String[] args) {
        int[] nums = {1, 1, 2, 2, 3};

        List<Integer> result = new ArrayList<>();
        for (int num : nums) {
            if (!result.contains(num)) { // check if already present
                result.add(num);
            }
        }

        // Print result
        for (int n : result) {
            System.out.print(n + " ");
        }
    }
}
