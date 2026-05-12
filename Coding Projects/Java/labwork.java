package Java;

import java.util.Scanner;

public class labwork {
    public static void main(String[] args){
        Scanner input = new Scanner(System.in);

        System.out.print("---Welcome to Distance Formula Calculator---\n");
        System.out.print("Choose Distance Formula that you want to use:\n");
        System.out.print("Enter 1 for Euclidean Distance Formula\n");
        System.out.print("Enter 2 for Manhattan Distance Formula\n");
        System.out.print("Enter 3 for Chess Board Distance Formula\n");
        int choice = input.nextInt();

        switch(choice){
            case 1: 
				System.out.print("Enter 2 integers for the FIRST point: ");
				int x1 = input.nextInt();
				int y1 = input.nextInt();
				
				System.out.print("Enter 2 integers for the SECOND point: ");
				int a1 = input.nextInt();
				int b1 = input.nextInt();
				
				double operation1 = Math.sqrt(Math.pow(x1-a1, 2) + Math.pow(y1-b1,2));
				System.out.println("The distance from (" + x1 +","+ y1 +") to (" + a1 +"," + b1 + ") using Euclidean Distance is " + (int)operation1);
			break;
			
			case 2:
				System.out.print("Enter 2 integers for the FIRST point: ");
				int x2 = input.nextInt();
				int y2 = input.nextInt();
				
				System.out.print("Enter 2 integers for the SECOND point: ");
				int a2 = input.nextInt();
				int b2 = input.nextInt();
				
				double operation2 = Math.abs(x2-a2) + Math.abs(y2-b2);
				System.out.println("The distance from (" + x2 +","+ y2 +") to (" + a2 +"," + b2 + ") using Manhattan Distance is " + (int)operation2);
			break;

			case 3:
				System.out.print("Enter 2 integers for the FIRST point: ");
				int x3 = input.nextInt();
				int y3 = input.nextInt();
				
				System.out.print("Enter 2 integers for the SECOND point: ");
				int a3 = input.nextInt();
				int b3 = input.nextInt();
				
				double operation3 = Math.max(Math.abs(x3-a3), Math.abs(y3-b3));
				System.out.println("The distance from (" + x3 +","+ y3 +") to (" + a3 +"," + b3 + ") using Chess Board Distance is " + (int)operation3);
			break;
			
			default: 
				System.out.println("Invalid choice\n");
            
        }
    }
    
}