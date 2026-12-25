#include <stdio.h>

int main(){

	printf("Please enter the no of minutes you want to convert\n");
	double minutes;
	scanf("%lf",&minutes);

	double minutesInYears=(60*24*365);
	int years=(int)minutes/minutesInYears;
	int remainingMinutes = ((int)minutes)%((int)minutesInYears);

	double minutesInDays=(60*24);
	double days = remainingMinutes/minutesInDays;

	printf("Years:%d\n Days:%.2lf\n",years,days);

	return 0;
}
