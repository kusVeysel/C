#include <stdio.h>   // temel girdi (input) ve çýktý (output) iþlemlerini yapabilmek için kullanýlan standart kütüphanedir.
#include <stdbool.h> // bool, true ve false için gerekli kütüphanedir.

// #include <kütüphane_adý> ile kütüphaneler dahil edilir.

int main(void)
{
    /* =========================================================
    1. DEÐÝÞKENLER VE VERÝ TÝPLERÝ
    ============================================================
    Deðiþkenler, program içerisinde veri saklamak için kullanýlýr.

	Deðiþken tanýmlama: veri_tipi deðiþken_adý = deðer;
	
	veri tipleri:
    	int    	 -> Tam sayýlar
    	float  	 -> Ondalýklý sayýlar
    	double 	 -> Daha yüksek hassasiyetli ondalýklý sayýlar
    	char   	 -> Tek karakter
    	char []  -> Çok karakter(string)
    	bool   	 -> true veya false
	
	'A' -> Tek karakter (char)
    "A" -> Karakter dizisi (string) */

    int ogrenciNo = 101;
    float ortalama = 85.75f;
    double hassasHesap = 12.3456789;
    char harfNotu = 'A';
    char ogrenciAdi[11] = "Veysel"; // en fazla 10 karakter + '\0'
    bool ogrenciMi = true;
    
    
    /* =========================================================
    2. DEÐÝÞKENÝN DEÐERÝNÝ DEÐÝÞTÝRME
    ========================================================= */
    
    ogrenciNo = 11; // ogrenciNo içinde 101 yerine artýk 11 var
    ogrenciMi = false; // ogrenciMi içinde true yerine artýk false var


    /* =========================================================
    3. printf() - EKRANA YAZDIRMA
    ============================================================
    printf() ekrana bilgi yazdýrýr.(output)

    %d -> int / bool (true = 1, false = 0)
    %f -> float / double
    %c -> char
    %s -> string
	%.xf -> Ondalýktan sonra x basamak gelir
	
    \n  -> Yeni satýr */

    printf("=== OGRENCI BILGI SISTEMI ===\n");
    printf("No: %d\n", ogrenciNo);
    printf("Ogrenci Adi: %s\n",ogrenciAdi);
    printf("Ortalama: %.2f\n", ortalama);
    printf("Harf Notu: %c\n", harfNotu);
    printf("Hassas Deger: %.7f\n", hassasHesap);
    printf("Ogrenci Mi: %d\n", ogrenciMi);


    /* =========================================================
    4. scanf() - KULLANICIDAN VERÝ ALMA
    ============================================================
    scanf() kullanýcýdan veri alýr.(input)

    %d  -> int
    %f  -> float
    %lf -> double
    %c  -> char
    %s  -> string 
	
	// &X -> X deðiþkeninin adresi. scanf deðeri oraya yazar.
	
	*/

    int yas;
    float boy;

    printf("\n=== OGRENCI BILGI GUNCELLEME SISTEMI ===\n");

    printf("Ogrenci no giriniz: ");
    scanf("%d", &ogrenciNo); 

    printf("Ogrenci adi giriniz: ");
    scanf("%s", ogrenciAdi); // string girilirken "&" olmaz
    
    printf("Ogrenci ortalama giriniz: ");
    scanf("%f",&ortalama);
    
    printf("Ogrenci harf notu giriniz: ");
	scanf(" %c",&harfNotu); // Karakter girilirken %c'den önce bir boþluk gelir (Enter karakter algýlanmasýn diye)
	
	int ogrenciMiKontrollu;
	printf("Ogrenci Mi(0/1): ");
	scanf("%d", &ogrenciMiKontrollu);
	ogrenciMi = (ogrenciMiKontrollu != 0);
    // bool doðrudan %d ile okunmaz. %d bir int bekler, bool daha küçüktür; bellek bozulabilir
	
    printf("\n--- Girilen Bilgiler ---\n");
    printf("No: %d\n", ogrenciNo);
    printf("Ogrenci Adi: %s\n",ogrenciAdi);
    printf("Ortalama: %.2f\n", ortalama);
    printf("Harf Notu: %c\n", harfNotu);
    printf("Hassas Deger: %.7f\n", hassasHesap);
    printf("Ogrenci Mi: %d\n", ogrenciMi);

    /* =========================================================
    5. const - SABÝT DEÐER
    ============================================================
    const ile tanýmlanan deðiþkenin deðeri sonradan deðiþtirilemez.

        const int maksimumNot = 100;

    Daha sonra: maksimumNot = 90;
    	yazýlýrsa derleme hatasý oluþur.
    */

    const int maksimumNot = 100;
    printf("Maksimum Not: %d\n", maksimumNot);
    
    return 0;
}
