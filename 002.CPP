       #include <stdio.h>
       #include <conio.h>

       int main()
       {
		int i,a[10];;
		clrscr();

		printf("Enter 10 values \n");
		scanf("%d",&a[10]);

		for(i = 0;i<10 ; i++)
		{
		scanf("%d",&a[i]);
		}
		printf("4th value = %d\n",a[3]);
		printf("7th value = %d\n",a[6]);
		printf("9th value = %d\n",a[8]);

		getch ();
		return 0;
}