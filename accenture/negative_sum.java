/*You are given four integers ABCD find some of the negative numbers out of these four numbers and print the same

Input : 2 -3 -14 7
Output : -17 */
import java.util.Scanner;
class negative_sum{
    public static void main(String args[]){
        Scanner scan=new Scanner(System.in);
        int a=scan.nextInt();
        int b=scan.nextInt();
        int c=scan.nextInt();
        int d=scan.nextInt();
        int sum=0;
        if(a<0)
            sum+=a;
        if(b<0)
            sum+=b;
         if(c<0)
            sum+=c;
         if(d<0)
            sum+=d;
        System.out.println(sum);
    }
}