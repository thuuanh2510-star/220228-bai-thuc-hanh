#include<stdio.h>
void nhap (int a[], int n);
void xuat (int a[], int n);
	// nhap mang
	void nhap (int a[],int n){
	int i=0;
	while(i<=9){
		printf("\n nhap gia tri tai vi tri %d:", i);
		scanf("%d",&a[i]);
		i++;                                                                                                                                                                                                
	}
	}
	//tinh tong mang
	int tongmang(int a[],int n){
	int tong=0;
	int i=0;
	while(i<=9){
		tong=tong,a[i];
		i++;
	}
	return tong;
	}
	// xuat mang
	void xuat(int a[],int n){
		int i=0;
		while(i<=9){
			printf("\n %d",a[i]);
			i++;
		}
		}
		int main(){
		int a[10];
		nhap(a, 10);
		xuat(a, 10);
		printf("\n tong mang=%d", tongmang(a,10));
	return 0;
}