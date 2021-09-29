import java.util.LinkedList;
import java.util.Queue;
import java.util.Scanner;

class TOPos{
	
	public int x;
	public int y;
}

public class Main {

	static int dx[] = {1,0,-1,0};
	static int dy[] = {0,1,0,-1};
	
	
	public static void main(String[] args) {
		
		Scanner scan = new Scanner(System.in);
		int M = scan.nextInt();
		int N = scan.nextInt();
		int arr[][] = new int[N][M];
		int visited[][] = new int[N][M];
		Queue<TOPos> queue = new LinkedList<TOPos>();
		
		for (int i = 0; i < N; i++) {
			for (int j = 0; j < M; j++) {
				arr[i][j] = scan.nextInt();
				if(arr[i][j] == -1) visited[i][j] = -1;
			}
		}
		
		boolean check = false;
		
		for (int i = 0; i < N; i++) {
			for (int j = 0; j < M; j++) {
				if(arr[i][j] == 0) check = true;
				if(arr[i][j] == 1 && visited[i][j] == 0)
				{
					TOPos pos = new TOPos();
					pos.x = i;
					pos.y = j;
					visited[i][j] = 1;
					queue.add(pos);
				}
			}
		}
		
		//안익은 토마토가 존재하지않을 경우 0출력후 종료
		if(check == false)
		{
			System.out.println(0);
			return;
		}
		
		while(!queue.isEmpty())
		{
			TOPos temp = queue.poll();
			
			for (int i = 0; i < 4; i++) {
				int nx = temp.x + dx[i];
				int ny = temp.y + dy[i];
				if(nx < 0 || nx >= N || ny < 0 || ny >= M)continue;
				if(visited[nx][ny] == 0 && arr[nx][ny] == 0)
				{
					TOPos newPos = new TOPos();
					newPos.x = nx;
					newPos.y = ny;
					visited[nx][ny] = visited[temp.x][temp.y] + 1;
					queue.add(newPos);
				}
			}
		}
		
		int max = Integer.MIN_VALUE;
		
		for (int i = 0; i < N; i++) {
			for (int j = 0; j < M; j++) {
				if(visited[i][j] == 0)
				{
					System.out.println(-1);
					return;
				}else
				{
					max = Math.max(max, visited[i][j]);
				}
			}
		}
		
		scan.close();
		System.out.println(max-1);
		
	}
	
}
