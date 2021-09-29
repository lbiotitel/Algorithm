import java.util.Scanner;

public class Main {
	
	
	static int arr[] = new int[27];
	static int max = -1;
	static int index = 0;
	
	public static void main(String[] args) {
		Scanner scan = new Scanner(System.in);
		String input = scan.next();
		scan.close();
		
		//처리하기 편하게 대문자로 전부 변환
		input = input.toUpperCase();
		
		
		for (int i = 0; i < input.length(); i++) {
			//아스키코드로 A는 65번이니 65를 빼주면 배열의 0번 인덱스가 될 수 있다.
			arr[(input.charAt(i) - 65)]++;	
		}
		
		for (int i = 0; i < 27; i++) {
			//max 값보다 클시 max 갱신하고 지금 인덱스 정보 갱신
			if(max < arr[i])
			{
				max = arr[i];
				index = i;
			}
			//만약 max 값이 같은 경우가 있다면 ? 출력후 바로 종료
			else if(max == arr[i])
			{
				index = -1;
			}
		}
		
		//원래 아스키코드 값으로 변환
		if(index == -1)
		{
			System.out.println("?");
			System.exit(0);
		}
		System.out.println((char)(index+65));
	
	}
}
