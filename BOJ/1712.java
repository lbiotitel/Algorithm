import java.util.Scanner;

public class Main {
	
	public static void main(String[] args) {
		
		
		Scanner scan = new Scanner(System.in);
		int arr[] = new int[3];
		
		for (int i = 0; i < arr.length; i++) {
			arr[i] = scan.nextInt();
		}
		
		scan.close();
		
		int count = 1;
		
		while(true){
			
			int diff = arr[2] - arr[1];
			if(diff <= 0)
			{
				System.out.println(-1);
				break;
			}
			if(arr[0] < diff * count)
			{
				System.out.println(count);
				break;
			}
			count++;
		}
		
	}
}
