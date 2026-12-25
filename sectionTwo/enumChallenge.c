#include <stdio.h>

int main(){

	enum company {GOOGLE,FACEBOOK,XEROX,YAHOO,EBAY,MICROSOFT};

	enum company _GOOGLE = GOOGLE;
	enum company _XEROX = XEROX;
	enum company _EBAY = EBAY;

	printf("%d\n%d\n%d\n",_XEROX,_GOOGLE,_EBAY);
	return 0;
}
