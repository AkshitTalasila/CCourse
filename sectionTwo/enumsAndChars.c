#include <stdio.h>

int main(){

	enum carBrands {toyota,ford,suzuki};

	enum carBrands first = toyota;

	enum carBrands second = ford;

	printf("%d", first);
	printf("%d",second);

	return 0;
	
}
