import java.util.Scanner;

public class Main {

	static StringBuilder s = new StringBuilder();
	
	public static void main(String[] args) {
		
		Scanner scan = new Scanner(System.in);
		int K = scan.nextInt();
		s.append((int)(Math.pow(2,K))-1).append("\n");
		REC(K,1,2,3);
		scan.close();
		System.out.println(s);
	}
	
	
	static void REC(int depth, int from, int by, int to) {
		if(depth == 1) {
			s.append(from + " " + to + "\n"); 
			return;
		}
		REC(depth-1,from,to,by);
		s.append(from + " " + to + "\n"); 
		REC(depth-1,by,from,to);
	}
}
