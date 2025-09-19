/*Find Maximum and Minimum in an Array
Example:

text
Input: [3, 1, 4, 1, 5, 9]
Output: Min = 1, Max = 9*/
import java.util.*;

public class MinMaxInArray {
    public static void findMinMax(int[] arr) {
        if (arr == null || arr.length == 0) {
            System.out.println("Array is empty");
            return;
        }

        int min = arr[0];
        int max = arr[0];

        for (int i = 1; i < arr.length; i++) {
            if (arr[i] < min) {
                min = arr[i];
            } else if (arr[i] > max) {
                max = arr[i];
            }
        }

        System.out.println("Min = " + min + ", Max = " + max);
    }

    public static void main(String[] args) {
        int[] arr = {3, 1, 4, 1, 5, 9};
        findMinMax(arr);
    }
}
