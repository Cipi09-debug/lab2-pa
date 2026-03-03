#include <stdlib.h>
#include <stdio.h>

int function(int x){
   if(x<=0){
	x = x - 2;
	x = function(x);
      }return 0;
	return x;
}

int main(){
	int a=30, i=0;
	
	while (a > 0){
		a = function(a);
		i++;
	}
	printf("%d\n", i);
	return 0;	
}

