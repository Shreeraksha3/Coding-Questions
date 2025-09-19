import java.util.*;
public class Query {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n = 7; 
        int[] arr = new int[n];
        System.out.print("Enter number of queries: ");
        int q = sc.nextInt();
        System.out.println("Enter queries (i x):");
        for (int j = 0; j < q; j++) {
            int i = sc.nextInt(); 
            int x = sc.nextInt(); 
            if (i < n) 
            {
                arr[i] += x; 
            }
        }
        for (int j = 1; j < n; j++) {
            arr[j] += arr[j - 1];
        }

        System.out.println("Final array: ");
        for (int num : arr) {
            System.out.print(num + " ");
        }
    }
}

