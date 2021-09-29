import java.util.Scanner;

public class Main {

	static int N;
	//static int min = Integer.MAX_VALUE;
	
	public static void main(String[] args) {
		Scanner scan = new Scanner(System.in);
		N = scan.nextInt();
		int arr[] = new int[N+1];
		scan.close();
		
		arr[1] = 0;
		
		for (int i = 2; i <= N; i++) {
			arr[i] = arr[i-1]+1;
			if(i%2 == 0)arr[i]=Math.min(arr[i], arr[i/2]+1);
			if(i%3 == 0)arr[i]=Math.min(arr[i], arr[i/3]+1);
		}
		
		System.out.println(arr[N]);
		
		//DFS(N,0);
	
		//System.out.println(min);
	}
	
//	static void DFS(int depth,int count)
//	{
//		if(count > min)return;
//		if(depth < 1)return;
//		if(depth == 1)
//		{
//			min = Math.min(count, min);
//			return;
//		}
//		
//		if(depth % 3 == 0)
//		{
//			DFS(depth / 3,count+1);
//		}
//		if(depth % 2 == 0)
//		{
//			DFS(depth / 2,count+1);
//		}
//		DFS(depth - 1, count + 1);
//	}
}
