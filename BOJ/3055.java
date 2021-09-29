import java.util.LinkedList;
import java.util.Queue;
import java.util.Scanner;

class Pos3055{
	
	public int x;
	public int y;
}

public class Main {

	
	static int R;
	static int C;
	static int water[][];
	static int animal[][];
	static char map[][];
	static int dx[] = {1,0,-1,0};
	static int dy[] = {0,1,0,-1};
	
	public static void main(String[] args) {
		Scanner scan = new Scanner(System.in);
		R = scan.nextInt();
		C = scan.nextInt();
		Queue<Pos3055> queue1 = new LinkedList<Pos3055>();//물을위한 큐
		Queue<Pos3055> queue2 = new LinkedList<Pos3055>();//고슴도치를 위한 큐
		animal = new int[R][C];
		water = new int[R][C];
		map = new char[R][C];
		
		for (int i = 0; i < R; i++) {
			String tmp = scan.next();
			for (int j = 0; j < C; j++) {
				map[i][j] = tmp.charAt(j);
				if(map[i][j] == '*')
				{
					Pos3055 pos = new Pos3055();
					pos.x = i;
					pos.y = j;
					water[i][j] = 1;
					queue1.add(pos);
				}
				if(map[i][j] == 'S')
				{
					Pos3055 pos = new Pos3055();
					pos.x = i;
					pos.y = j;
					animal[i][j] = 1;
					queue2.add(pos);
				}
			}
		}
		scan.close();
		//물의 경로
		while(!queue1.isEmpty())
		{
			Pos3055 tmp = queue1.poll();
			
			for (int i = 0; i < 4; i++) {
				int nx = tmp.x + dx[i];
				int ny = tmp.y + dy[i];
				if(nx < 0 || nx >= R || ny < 0 || ny >= C) continue;
				if(map[nx][ny] == 'D' || map[nx][ny] == 'X') continue;
				if(map[nx][ny] == '.' && water[nx][ny] == 0)
				{
					water[nx][ny] = water[tmp.x][tmp.y] + 1;
					Pos3055 newPos = new Pos3055();
					newPos.x = nx;
					newPos.y = ny;
					queue1.add(newPos);	
				}
			}
		}
		
		//고슴도치의 경로 
		while(!queue2.isEmpty())
		{
			Pos3055 tmp = queue2.poll();
			
			for (int i = 0; i < 4; i++) {
				int nx = tmp.x + dx[i];
				int ny = tmp.y + dy[i];
				if(nx < 0 || nx >= R || ny < 0 || ny >= C) continue;
				if(map[nx][ny] == 'D') {
					System.out.println(animal[tmp.x][tmp.y]);
					return;
				}
				if(water[nx][ny] != 0 && water[nx][ny]-1 <= animal[tmp.x][tmp.y])continue;
				if(animal[nx][ny] == 0 && map[nx][ny] != 'X') {
					
					animal[nx][ny] = animal[tmp.x][tmp.y] + 1;
					Pos3055 newPos = new Pos3055();
					newPos.x = nx;
					newPos.y = ny;
					queue2.add(newPos);	
				}
			}
		}
		
	
		System.out.println("KAKTUS");
	}
}
