#include<stdio.h>
int main (void)
{
	float dtb,drl;
	scanf("%f%f",&dtb,&drl);
	if (dtb>=9.0 && drl>=90) 
	{
		printf("HOC_BONG_XUAT_SAC");
	}else if((dtb>=9.0&&drl>=8.0)||
			(dtb>=9.0)||
			(dtb>=8.0)	
	)
	{//hoc bong xuat sac
		printf("HOC_BONG_GIOI");
	}else if (dtb>=8.0&&drl<=80)
	{// hoc bong gioi
		printf("HOC_BONG_KHA");
	}else if (dtb>=7.0 && drl>=80)
	{//hoc bong kha 
		printf ("KHONG_DAT");
	}else{// khong dat
		
	}
	return 0;
}
