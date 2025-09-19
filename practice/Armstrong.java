import java.util.*;
class Armstrong {
    public static void main(String[] args) {
         System.out.println("Enter a number: ");
        Scanner sc=new Scanner(System.in);
            int num=sc.nextInt();
            int temp=num;
            int number=num;
            int count=0;
            int sum = 0;
            while (num > 0){
                int rem = num % 10;
                count++;
                num/=10;
            }
            while (number > 0) {
                int rem = number % 10;
                sum += Math.pow(rem, count);
                number /= 10;
            }
            if (sum == temp) {
                System.out.println(temp+" is an Armstrong number.");
            }
            else
            System.out.println(temp+" is not an Armstrong number.");
        }
       
    }