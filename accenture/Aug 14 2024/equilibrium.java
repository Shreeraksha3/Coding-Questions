"""
The function accepts an integer array'arr' Of size N as its argument.
The function needs to return the index of an equilibrium point in an array where the sum of the elements
 on the left of the index is equal to the sum of the elements on the right of the index if no equilibrium point exists return -1


"""
import java.util.*;
class equilibrium{
    public static void main(string args[]){
        int arr[]=new int[10];
        Scanner sc=new Scanner(System.in);
        System.out.println("Enter arr: ");
        for(int i=0; i<5; i++){
            arr[i]=sc.nextInt();
        }
        int sum1=0,sum2=0;
        int mid=5/2;
         for(int i=0; i<mid; i++){
           sum1+=arr[i]; 
        }
        for(int j=mid; i<mid; i++){
           sum2+=arr[i]; 
        }
        if(sum1==sum2){
            System.out.println(i)
        }

    }
}