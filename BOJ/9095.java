import java.util.Scanner;

public class Main {

	static int count = 0;
	
	public static void main(String[] args) {
		Scanner scan = new Scanner(System.in);
		int T = scan.nextInt();
		int arr[] = new int[T];
		
		for (int i = 0; i < T; i++) {
			arr[i] = scan.nextInt();
		}
		scan.close();
		
		for (int i = 0; i < T; i++) {
			DFS(0,arr[i]);
			System.out.println(count);
			count = 0;
		}
	}
	
	static void DFS(int sum,int goal)
	{
		if(goal < sum)return;
		if(goal == sum)
		{
			count++;
			return;
		}
		
		for (int i = 1; i <= 3; i++) {
			DFS(sum + i,goal);
		}
		
	}
}
