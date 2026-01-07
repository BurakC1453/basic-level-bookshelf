#include <stdio.h>



//KİTAPLARIN KATEGORİSİ İÇİN ENUM OLUŞTURMA
enum kategori{

    ROMAN,
    BILIM,
    TARIH,
};

//KİTAPLAR İÇİN STRUCT OLUŞTURMA
struct Kitap{

    char ad[30];
    float fiyat;
    enum kategori tur;
};

//KİTAPLARIN BİLGİSİNİ YAZDDIRMA
void kitapBilgisiYazdir(struct Kitap k){

    if ( k.fiyat > 100 ){

    printf("Luks Segment\n");    
    } else {
    printf("Ekonomik Segment\n");    
    }

    //KİTABIN BELİRLEYEN SWİTCH CASE 
    switch ( k.tur ){

        case ROMAN:
        printf("Bu kitap roman turundedir.\n");
        break ;

        case BILIM:
        printf("Bu kitap bilim turundedir.\n");
        break ;

        case TARIH:
        printf("Bu kitap tarih turundedir.\n");
        break ;
    }
}


int main(){

    int i;
    struct Kitap k1;

    for (i = 0; i < 2; i++){

        printf("Kitap adini giriniz:\n");
        fgets( k1.ad , sizeof(k1.ad), stdin);

        printf("Fiyati giriniz:\n");
        scanf("%f", &k1.fiyat);

        printf("Turu giriniz(0 = Roman, 1 = Bilim, 2 = Tarih):\n");
        scanf("%d", (int*) &k1.tur);

        while(getchar() !='\n');      
        
        kitapBilgisiYazdir(k1);

    }
}