import java.util.Scanner;

class insertion_sort {
    public static void main(String args[]) {
        Scanner sc = new Scanner(System.in);
        int i, j, n, key;
        int[] arr = new int[20];

        System.out.print("Enter the number of elements:");
        n = sc.nextInt();

        System.out.println("Enter " + n + " elements:");
        for (i = 0; i < n; i++) {
            arr[i] = sc.nextInt();
        }
        for (i = 1; i < n; i++) {
            key = arr[i]; 
            j = i - 1;
            while (j >= 0 && arr[j] > key) {
                arr[j + 1] = arr[j];
                j = j - 1;
            }
            arr[j + 1] = key;
        }
        System.out.println("Sorted array: ");
        for (i = 0; i < n; i++) {
            System.out.print(arr[i] + " ");
        }
    }
}
