#include <stdio.h>

int main(int argc, char *argv[]){

	int noOfArgs = argc;

	char *argOne = argv[0];
	char *argTwo = argv[1];

	printf("This is the no of arguments: %d\n",noOfArgs);
	printf("Argument 1: %s\n", argOne);	
	printf("Argument 2: %s\n", argTwo);	

	return 0;
}
