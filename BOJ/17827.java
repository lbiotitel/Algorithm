import java.util.LinkedList;
import java.util.Scanner;

public class Main {
	
	public static void main(String[] args)
	{
		Scanner scan = new Scanner(System.in);
		int node = scan.nextInt();
		int list[] = new int[node];
		int question = scan.nextInt();
		int point = scan.nextInt();
		
		for (int i = 0; i < node; i++) {
			int input = scan.nextInt();
			list[i] = input;
		}
		
		int index = 0;
		for (int i = 0; i < question; i++) {
			int input = scan.nextInt();
			
			if(input >= node)
			{
				index = (input - (point - 1)) % (node - (point - 1)) + (point - 1);
			}else
			{
				index = input;
			}
			System.out.println(list[index]);
			index = 0;
		}
		
		scan.close();
	}
}
