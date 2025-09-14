#include<stdio.h>
#include<conio.h>

	int main()

	{
	 int a[5] ,i;
	 clrscr();

	 printf("Enter 5 values \n");

	 for(i = 0;i<5;i++);
	 {
	  scanf("%d",&a[i]);
	 }
	 printf("\n you entered \n");
	 for(i =0 ; i<5;i++)
	 {
	  printf("a[%d] = %d\n",a[i],i);
	 }
 getch ();
 return 0;
 }
