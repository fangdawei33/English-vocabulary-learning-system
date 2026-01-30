#include <stdio.h>

int main(){
	char a=-1;
	unsigned char b=(unsigned char)a;
	unsigned char c=a;
	printf("b=%d\n",b);
	printf("c=%d\n",c);
    printf("%c",c);
	
	return 0;
} 