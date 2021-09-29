import java.util.Collections;
import java.util.LinkedList;
import java.util.Scanner;

public class Main {
	
	static int visited[][];
	static int arr[][];
	static int N;
	static int dx[] = {1,0,-1,0};
	static int dy[] = {0,1,0,-1};
	static int house = 0;
	
	public static void main(String[] args) {
		Scanner scan = new Scanner(System.in);
		LinkedList<Integer> list = new LinkedList<Integer>();
		N = scan.nextInt();
		visited = new int[N][N];
		arr = new int[N][N];
		int count = 0;
		for (int i = 0; i < N; i++) {
			String str = scan.next();
			for (int j = 0; j < N; j++) {
				arr[i][j] = str.charAt(j) - '0';
			}
		}
		scan.close();
		
		//만약 1인 원소를 배열에서 발견하고 방문하지 않았을 때 그 지점을 시점으로 DFS 시작
		for (int i = 0; i < N; i++) {
			for (int j = 0; j < N; j++) {
				if(arr[i][j] == 1 && visited[i][j] == 0)
				{
					//새로운 단지를 찾았다 단지수 + 1
					count++;
					DFS(i,j);
					list.add(house);
					house = 0;
				}
			}
		}
		
		System.out.println(count);
		Collections.sort(list);
		for(int data:list)
		{
			System.out.println(data);
		}
	}
	
	//현재좌표를 지점으로 DFS 탐색을하여 주변에 집의수를 구한다.
	static void DFS(int x,int y)
	{
		visited[x][y] = 1;
		house++;
		
		for (int i = 0; i < 4; i++) {
			int nx = x + dx[i];
			int ny = y + dy[i];
			if(nx < 0 || nx >= N || ny < 0 || ny >= N)continue;
			if(arr[nx][ny] == 1 && visited[nx][ny] == 0) {
				DFS(nx,ny);
			}
		}
	}
}
