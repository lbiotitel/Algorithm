import java.util.Scanner;

public class Main {
	
	public static void main(String[] args) 
	{
		Scanner scan = new Scanner(System.in);
		String result = "";
		int arr[] = new int[50];
		int count = 0;
		
		for (int i = 0; i < 50; i++) {
			arr[i] = scan.nextInt();
		}
		
		int myScore = scan.nextInt();
		
		
		for (int i = 0; i < arr.length; i++) {
			if(arr[i] >= myScore)
			{
				count++;
			}else
			{
				break;
			}
		}
		
		if(count >= 1 && count <= 5) result = "A+";
		if(count >= 6 && count <= 15) result = "A0";
		if(count >= 16 && count <= 30) result = "B+";	
		if(count >= 31 && count <= 35) result = "B0";
		if(count >= 36 && count <= 45) result = "C+";
		if(count >= 46 && count <= 48) result = "C0";
		if(count >= 49 && count <= 50) result = "F";
		
		System.out.println(result);
		scan.close();
	}
}
