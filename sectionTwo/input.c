#include <stdio.h>

int main(){

	char str[100];
	int age;

	printf("Please enter you name followed by your age\n");

	scanf("%s %i",str,&age);

	printf("Hello:%s\nAge:%i\n",str,age);
	return 0;
}
