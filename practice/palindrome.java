
//more optimized
import java.util.*;

public class Palindrome {
    public static boolean isPalindrome(String str) {
        if (str == null || str.length() < 1)
            return false;
        
        int left = 0, right = str.length() - 1;
        
        while (left < right) {
            if (str.charAt(left) != str.charAt(right)) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String input = sc.nextLine();
        
        if (isPalindrome(input))
            System.out.println("palindrome");
        else
            System.out.println("not palindrome");
        
        sc.close();
    }
}


/*import java.util.*;

public class Palindrome {
    public static String ReverseString(String str) {
        if (str == null || str.length() < 1)
            return str;
        else
            return new StringBuilder(str).reverse().toString();
    }

    public static boolean isPalindrome(String str) {
        String rev = ReverseString(str);
        return str.equals(rev); // Compare contents, not references
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String input = sc.nextLine();
        boolean output = isPalindrome(input);
        
        if (output)
            System.out.println("palindrome");
        else
            System.out.println("not palindrome");
        
        sc.close();
    }
}*/

