#include<iostream>
#include<algorithm>


typedef long long ll;

int N;
ll B;
ll matrix[6][6];
ll ans[6][6];


void power(ll m1[6][6], ll m2[6][6])
{
    ll tmp[6][6] = {0,};
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            tmp[i][j] = 0;
            for(int k = 0; k < N; k++)
            {
                tmp[i][j] += (m1[i][k] * m2[k][j]);
                tmp[i][j] %= 1000;
            }
        }
    }

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            m1[i][j] = tmp[i][j];
        }
    }
}


void print()
{
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            std::cout << ans[i][j] << " ";
        }
        std::cout << "\n";
    }
}

int main()
{
    std::cin >> N >> B;

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            std::cin >> matrix[i][j];
        }
        ans[i][i] = 1;
    }

    while(B)
    {
        if(B % 2 == 1)
        {
            power(ans,matrix);
            B -= 1;
        }  
        power(matrix,matrix);
        B /= 2;
        
    }

    print();
}
