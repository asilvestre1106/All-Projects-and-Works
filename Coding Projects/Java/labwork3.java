package Java;
import java.util.Scanner;

public class labwork3{
	public static void main(String [] args) {
		Scanner input = new Scanner(System.in);
		char inputchar = input.next().charAt(0);

        if(Character.isDigit(inputchar)){
            System.out.print(inputchar + " - Numeric");
        } else if(Character.isAlphabetic(inputchar)) {
        	System.out.print(inputchar + " - Letters");
        } else if(Character.isWhitespace(inputchar)) {
        	System.out.print(inputchar + " - Space");
        } else {
        	System.out.print(inputchar + " - Punctuation Mark");
        }
	}
}
