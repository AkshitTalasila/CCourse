#include <stdio.h>

int main(){

	double width;
	double height;
	double perimeter;
	double area;

	printf("Please enter the height of the rectangle followed by the width with a space in the middle\n");

	scanf("%lf %lf",&height,&width);

	perimeter = 2*(height+width);
	area = height*width;

	printf("Height:%.2lf\n Width:%.2lf\n Perimeter:%.5lf\n Area:%.5lf\n",height,width,perimeter,area);
}
