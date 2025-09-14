	#include <stdio.h>
	#include <conio.h>

	int main()
	{
	int i, a[5],j,temp ;
	clrscr();

	printf("Enter 5 values \n");


	for(i = 0;i< 5;i++)
	 {
	 scanf("%d",&a[i]);
	 }
	 for(i = 0;i<5;i++)
	 {
		for(j= i+1;j<5;j++)
		{
		 if(a[i]>a[j])
		 {temp = a[i];
		 a[i] = a[j];
		 a[j] = temp;
		 }
		}
	 }
		printf("\nsorted values\n");
		for(i=0;i<5;i++)
		{
			printf("%d",a[i]);
		}
			getch();
			return 0;
}