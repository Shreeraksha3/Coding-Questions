import java.util.*;

public class mid_index {
    public static void main(String[] args) {
        Scanner scan = new Scanner(System.in);

        int n = scan.nextInt(); 
        int[] arr = new int[n];

        for (int i = 0; i < n; i++) {
            arr[i] = scan.nextInt();
        }

        List<Integer> al = new ArrayList<>();

        for (int i = 0; i < n; i++) {
            if (arr[i] >= 0) {
                al.add(arr[i]);
            }
        }

        if (al.size() == 0) {
            System.out.println("No positive numbers found.");
            return;
        }

        
        int size = al.size();
        int mid = (size - 1) / 2;

        
        System.out.println(al.get(mid));
    }
}
