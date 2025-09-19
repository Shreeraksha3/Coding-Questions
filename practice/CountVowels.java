import java.util.*;

public class CountVowels {
    public static int countVowels(String str) {
        String vowels = "aeiouAEIOU";
        int count = 0;
        for (char c : str.toCharArray()) {
            if (vowels.indexOf(c) != -1) {
                count++;
            }
        }
        return count;
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String input = sc.nextLine();
        System.out.println(countVowels(input));
        sc.close();
    }
}
