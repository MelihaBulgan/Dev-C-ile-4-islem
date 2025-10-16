#include<stdio.h>
#include<math.h>
#include<locale.h>
main()
{
	setlocale(LC_ALL,"turkish");
	
	int sayi1,sayi2,secim,sonuc;
	printf("1.sayiyi giriniz:");
	scanf("%d",&sayi1);
	printf("2.sayiyi giriniz:");
	scanf("%d",&sayi2);
	printf("1:Topla 2:Çýkar 3:Çarp 4:Böl Seçim numarasýnýzý giriniz:");
	scanf("%d",&secim);
	
	if(secim==1)
	{
		sonuc=sayi1+sayi2;
	}
	else if(secim==2)
	{
		sonuc=sayi1-sayi2;
	}
	else if(secim==3)
	{
		sonuc=sayi1*sayi2;
	}
	else
	{
		sonuc=sayi1/sayi2;
	}
		
	printf("Sonuç:%.2d",sonuc);
		
}
