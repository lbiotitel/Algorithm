#include<iostream>
#include<string>
#include<stack>

std::string a;
std::string b;
std::string ans;

void bomb()
{
	//문자열을 하나씩 탐색
	for(int i = 0; i < a.size(); i++)
	{
        //먼저 스택에 넣는다.
		ans.push_back(a[i]);
        //만약 스택의 윗부분이 폭탄 문자열의 뒷부분과 같다면
		if(ans.back() == b[b.size()-1])
		{
			bool find = true;
            //그 부분부터 거꾸로 폭탄 문자열과 이때까지 저장된 문자열 비교
			for(int j = b.size()-1; j >= 0; j--)
			{
				if(ans[ans.size()-1-(b.size()-1-j)] != b[j])find = false;
			}
			
            //비교를 끝냈을 때 폭탄 문자열이 었다면 폭탄문자열을 제거
			if(find)
			{

				for(int i = 0; i < b.size(); i++)ans.pop_back();
			}
		}
	}
	
}


int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	std::cin >> a >> b;
	
	
	bomb();
	
	//아무문자열도 안남았을시 FRULA 
	if(ans == "")
	{
		std::cout << "FRULA";
		return 0;
	}

    //출력
	std::cout << ans;
}