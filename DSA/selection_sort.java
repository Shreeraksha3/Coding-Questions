import java.util.Scanner;
class selection_sort {
    public static void main(String args[]) {
        Scanner sc = new Scanner(System.in);
        int i, j, min, n, temp;
        int[] arr = new int[20];
        System.out.print("Enter size of array: ");
        n=sc.nextInt();
        System.out.print("Enter array elements: ");
        for (i = 0; i < n; i++) {
            arr[i] = sc.nextInt();
        }
        for (i = 0; i < n - 1; i++) {
            min = i;  
            for (j = i + 1; j < n; j++) {
                if (arr[j] < arr[min]) {
                    min = j;  
                }
            }
            temp = arr[i];
            arr[i] = arr[min];
            arr[min] = temp;
        }
        for (i = 0; i < n; i++) {
            System.out.print(arr[i] + " ");
        }
    }
}
