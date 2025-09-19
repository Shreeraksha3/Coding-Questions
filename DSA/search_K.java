import java.util.Scanner;
public class search_K {3 
    public static void main(String[] args) 
    {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter number of rows and columns");
        int rows = sc.nextInt();
        int cols = sc.nextInt();
        int[][] matrix = new int[rows][cols];

        System.out.println("Enter matrix :");
        for (int i = 0; i < rows; i++) 
        {
            for (int j = 0; j < cols; j++) 
            {
                matrix[i][j] = sc.nextInt();
            }
        }
    
        System.out.println("Enter the element to search: ");
        int k = sc.nextInt();
        
        int i = 0, j = cols - 1;
        boolean found = false;

        while (i < rows && j >= 0)
         {
            if (matrix[i][j] == k) 
            {
                found = true;
                break;
            }
            else if (matrix[i][j] > k) 
            {
                j--; 
            } else 
            {
                i++; 
            }
        }
        System.out.println(found);
        sc.close();
    }
}
