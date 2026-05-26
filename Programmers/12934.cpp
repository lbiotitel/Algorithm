#include <string>
#include <vector>
#include<cmath>
#include<iostream>
using namespace std;

typedef long long ll;

long long solution(long long n) { 
    ll mux = sqrt(n);
    
    if(mux * mux == n)return (mux + 1) * (mux + 1);
    
    return -1;
}