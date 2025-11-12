#include <stdio.h>

int gcd(int a, int b){
	if(b==0){
		return a;
	}
	return gcd(b,a % b);
}

int main(){
	int a = 99;
	int b = 64;
	
	printf("%d", gcd(a,b));
}