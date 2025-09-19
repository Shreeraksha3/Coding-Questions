//Reverse a String
import java.util.*;
public class reverse{
    public static String ReverseString(String str){
        if(str==null || str.length()<1)
        return str;
        else
        return new StringBuilder(str).reverse().toString();
    }
    public static void main(String args[]){
        Scanner sc=new Scanner(System.in);
        String input=sc.nextLine();
        String output=ReverseString(input);
        System.out.println(output);
    }
}