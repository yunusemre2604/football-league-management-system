/****************************************************************************
**					SAKARYA ÜNİVERSİTESİ
**			         BİLGİSAYAR VE BİLİŞİM BİLİMLERİ FAKÜLTESİ
**				    BİLGİSAYAR MÜHENDİSLİĞİ BÖLÜMÜ
**				          PROGRAMLAMAYA GİRİŞİ DERSİ
**
**				ÖDEV NUMARASI…...:PROJE
**				ÖĞRENCİ ADI...............:YUNUS EMRE YILDIZ
**				ÖĞRENCİ NUMARASI.:B231210378
**				DERS GRUBU…………:1. ÖĞRETİM C GRUBU
****************************************************************************/

#include <iostream>
#include <fstream>
#include <string>
#include <conio.h>
#include <Windows.h>
#include <locale.h>
using namespace std;

int takimSayisi = 0;
string* takimlar;

void elemanlarıKaristir(string& a, string& b) {
    string temp = a;
    a = b;
    b = temp;
}
class Futbolcu {
private:
    string tcNo;
    string adi;
    string soyadi;
    int lisansNo;
    string konumu;
    double ucret;
    string dogumTarihi;
    string takimi;
    int golSayisi;

public:
    Futbolcu(const string & = "", const string & = "", const string & = "", int = 0, const string & = "", double = 0.0, const string & = "", const string & = "yok", int = 0);

    // Setters and getters for Futbolcu class attributes
    void setTcNo(const string&);
    string getTcNo() const;
    void setAdi(const string&);
    string getAdi() const;
    void setSoyadi(const string&);
    string getSoyadi() const;
    void setLisansNo(int);
    int getLisansNo() const;
    void setKonumu(const string&);
    string getKonumu() const;
    void setUcret(double);
    double getUcret() const;
    void setDogumTarihi(const string&);
    string getDogumTarihi() const;
    void settakimi(const string&);
    string gettakimi() const;
    void futbolcuekle();
    void futbolcuBilgileriniYazdır();
    void futbolcuBilgileriGuncelleme();
    void futbolcuSil();
    void takimaFutbolcuEkleme(string takimAdi, string Tcnumarası);
    void takimdanFutbolcuSilme();
    void takimdakiFutbolculariListeleme();
    void silinenTakımdakiFutbolcuTakımGüncelleme(string takimAdi);

};

Futbolcu::Futbolcu(const string& tcNoD, const string& adiD, const string& soyadiD, int lisansNoD, const string& konumuD, double ucretD, const string& dogumTarihiD, const string& takimiD, int golSayisiD)
    : tcNo(tcNoD), lisansNo(lisansNoD), ucret(ucretD), konumu(konumuD), adi(adiD), soyadi(soyadiD), dogumTarihi(dogumTarihiD), takimi(takimiD), golSayisi(golSayisiD) {
    // Additional initialization if needed
}

void Futbolcu::setTcNo(const string& tcNoD) {
    tcNo = tcNoD;
}

string Futbolcu::getTcNo() const {
    return tcNo;
}

void Futbolcu::setAdi(const string& adiD) {
    adi = adiD;
}

string Futbolcu::getAdi() const {
    return adi;
}

void Futbolcu::setSoyadi(const string& soyadiD) {
    soyadi = soyadiD;
}

string Futbolcu::getSoyadi() const {
    return soyadi;
}

void Futbolcu::setLisansNo(int lisansNoD) {
    lisansNo = lisansNoD;
}

int Futbolcu::getLisansNo() const {
    return lisansNo;
}

void Futbolcu::setKonumu(const string& konumuD) {
    konumu = konumuD;
}

string Futbolcu::getKonumu() const {
    return konumu;
}

void Futbolcu::setUcret(double ucretD) {
    ucret = ucretD;
}

double Futbolcu::getUcret() const {
    return ucret;
}

void Futbolcu::setDogumTarihi(const string& dogumTarihiD) {
    dogumTarihi = dogumTarihiD;
}

string Futbolcu::getDogumTarihi() const {
    return dogumTarihi;
}
void Futbolcu::settakimi(const string& takimiD) {
    takimi = takimiD;
}
string Futbolcu::gettakimi() const
{
    return takimi;
}
void Futbolcu::futbolcuekle()
{
    ofstream DosyaYaz("futbolcu.txt", ios::app | ios::out);
    cout << "Futbolcunun TC kimlik numarasını giriniz:   ";  cin >> tcNo; cout << endl;
    cout << "Futbolcunun adını giriniz:   ";  cin >> adi; cout << endl;
    cout << "Futbolcunun soyadını giriniz:   ";  cin >> soyadi; cout << endl;
    cout << "Futbolcunun lisans numarasını giriniz:   "; cin >> lisansNo; cout << endl;
    cout << "Futbolcunun mevkisini giriniz:   "; cin >> konumu; cout << endl;
    cout << "Futbolcunun maaşını giriniz:   "; cin >> ucret; cout << endl;
    cout << "Futbolcunun doğum tarihini giriniz:   "; cin >> dogumTarihi; cout << endl;

    DosyaYaz << " " << tcNo << " " << adi << " " << soyadi << " " << lisansNo << " " << konumu << " " << ucret << " " << dogumTarihi << " " << takimi << " " << golSayisi << endl;
    cout << "Dosyaya yazma işlemi tamamlandı." << endl;
    DosyaYaz.close();


}
void Futbolcu::futbolcuBilgileriniYazdır()
{
    ifstream DosyaOku("futbolcu.txt", ios::in);
    if (!DosyaOku.is_open())
    {
        cerr << "Dosya Açma Hatası !!!" << endl;
        exit(EXIT_FAILURE);
    }
    else
    {
        DosyaOku >> tcNo >> adi >> soyadi >> lisansNo >> konumu >> ucret >> dogumTarihi >> takimi >> golSayisi;
        while (!DosyaOku.eof()) //dosyanın sonuna kadar okumak için yaptım.
        {
            cout << "Futbolcunun TC kimlik numarası: " << tcNo << endl
                << "Futbolcunun Adı: " << adi << endl
                << "Futbolcunun Soyadı: " << soyadi << endl
                << "Futbolcunun Lisans Numarası: " << lisansNo << endl
                << "Futbolcunun Mevkisi: " << konumu << endl
                << "Futbolcunun Maaşı: " << ucret << endl
                << "Futbolcunun Doğum Tarihi: " << dogumTarihi << endl
                << "Futbolcunun takımı:  " << takimi << endl
                << "Futbolcunun gol sayısı:   " << golSayisi << endl;


            DosyaOku >> tcNo >> adi >> soyadi >> lisansNo >> konumu >> ucret >> dogumTarihi >> takimi >> golSayisi;


        }
    }
    DosyaOku.close();



}
void Futbolcu::futbolcuBilgileriGuncelleme()
{
    string Tc;
    cout << "Güncellemek istediğiniz kişinin TC kimlik numarasını giriniz:   "; cin >> Tc;
    ifstream DosyaOku("futbolcu.txt", ios::in);
    ofstream DosyaYaz("guncelleme.txt", ios::app | ios::out);
    if (!DosyaOku.is_open())
    {
        cerr << "Dosya Açma Hatası !!!" << endl;
        exit(EXIT_FAILURE);
    }
    else
    {
        DosyaOku >> tcNo >> adi >> soyadi >> lisansNo >> konumu >> ucret >> dogumTarihi >> takimi >> golSayisi;
        while (!DosyaOku.eof())
        {

            if (Tc == tcNo) // eşitse güncellenecek kaydı ekrana yazdırdım, yeni değerleri aldım ve dosyaya yazdırdım. 
            {
                cout << "Güncellenecek Kayıt" << endl;
                cout << "Futbolcunun TC kimlik numarası: " << tcNo << endl
                    << "Futbolcunun Adı: " << adi << endl
                    << "Futbolcunun Soyadı: " << soyadi << endl
                    << "Futbolcunun Lisans Numarası: " << lisansNo << endl
                    << "Futbolcunun Mevkisi: " << konumu << endl
                    << "Futbolcunun Maaşı: " << ucret << endl
                    << "Futbolcunun Doğum Tarihi: " << dogumTarihi << endl
                    << "Futbolcunun takımı:  " << takimi << endl
                    << "Futbolcunun gol sayısı:   " << golSayisi << endl;


                cout << "Güncel değerleri giriniz" << endl;
                cout << "Futbolcunun TC kimlik numarasını giriniz:   ";  cin >> tcNo; cout << endl;
                cout << "Futbolcunun adını giriniz:   "; cin >> adi; cout << endl;
                cout << "Futbolcunun soyadını giriniz:   "; cin >> soyadi; cout << endl;
                cout << "Futbolcunun lisans numarasını giriniz:   "; cin >> lisansNo; cout << endl;
                cout << "Futbolcunun mevkisini giriniz:   "; cin >> konumu; cout << endl;
                cout << "Futbolcunun maaşını giriniz:   "; cin >> ucret; cout << endl;
                cout << "Futbolcunun doğum tarihini giriniz:   "; cin >> dogumTarihi; cout << endl;
                cout << "Futbolcunun takımını giriniz(Takımı yoksa yok yazınız):  "; cin >> takimi; cout << endl;
                cout << "Futbolcunun gol sayısını giriniz"; cin >> golSayisi; cout << endl;
                DosyaYaz << tcNo << " " << adi << " " << soyadi << " " << lisansNo << " " << konumu << " " << ucret << " " << dogumTarihi << " " << takimi << " " << golSayisi << endl;
            }
            else  // değilse direkt dosyaya yazdırdım.
            {
                DosyaYaz << tcNo << " " << adi << " " << soyadi << " " << lisansNo << " " << konumu << " " << ucret << " " << dogumTarihi << " " << takimi << " " << golSayisi << endl;
            }
            DosyaOku >> tcNo >> adi >> soyadi >> lisansNo >> konumu >> ucret >> dogumTarihi >> takimi >> golSayisi;
        }
    }
    DosyaYaz.close();
    DosyaOku.close();
    remove("futbolcu.txt");
    rename("guncelleme.txt", "futbolcu.txt");

}
void Futbolcu::futbolcuSil()
{
    string Tc;
    cout << "Silinecek futbolcunun TC kimlik numarasını giriniz:   "; cin >> Tc;
    fstream DosyaOku;
    fstream DosyaYaz;
    DosyaOku.open("futbolcu.txt");
    if (!DosyaOku.is_open())
    {
        cerr << "Dosya Açma Hatası !!!" << endl;
        exit(EXIT_FAILURE);
    }
    else
    {
        DosyaYaz.open("silme.txt", ios::app |ios::out);
        while (!DosyaOku.eof()) // dosyanın sonuna kdar okumak için yaptım.
        {
            DosyaOku >> tcNo >> adi >> soyadi >> lisansNo >> konumu >> ucret >> dogumTarihi >> takimi >> golSayisi;
            if (Tc == tcNo) // eşitse silinecek kaydı ekrana yazdırdım. dosyaya yazdırmadım.
            {
                cout << "Silinecek Kayıt" << endl;
                cout << "Futbolcunun TC kimlik numarası: " << tcNo << endl
                    << "Futbolcunun Adı: " << adi << endl
                    << "Futbolcunun Soyadı: " << soyadi << endl
                    << "Futbolcunun Lisans Numarası: " << lisansNo << endl
                    << "Futbolcunun Mevkisi: " << konumu << endl
                    << "Futbolcunun Maaşı: " << ucret << endl
                    << "Futbolcunun Doğum Tarihi: " << dogumTarihi << endl
                    << "Futbolcunun takımı:  " << takimi << endl
                    << "Futbolcunun gol sayısı:" << golSayisi << endl;

            }
            else // değilse dosyaya yazdırdım.
            {
                DosyaYaz << tcNo << " " << adi << " " << soyadi << " " << lisansNo << " " << konumu << " " << ucret << " " << dogumTarihi << " " << takimi << " " << golSayisi << endl;
            }
            DosyaOku >> tcNo >> adi >> soyadi >> lisansNo >> konumu >> ucret >> dogumTarihi >> takimi >> golSayisi;
        }
    }
    DosyaYaz.close();
    DosyaOku.close();
    remove("futbolcu.txt");
    rename("silme.txt", "futbolcu.txt");
    cout << "Silme işlemi tamamlandı." << endl;
}

class Takim {
private:
    int takimNo;
    string adi;
    string adresi;
    string telefon;
    int oyuncuSayisi;
    string yoneticiIsmi;
    int puani;


public:
    Takim(int = 0, const string & = "", const string & = "", const string & = "", int = 0, const string & = "", int = 0);
    void settakimNo(int);
    int gettakimNo() const;
    void setadi(const string&);
    string getadi() const;
    void setadresi(const string&);
    string getadresi() const;
    void settelefon(const string&);
    string gettelefon() const;
    void setoyuncuSayisi(int);
    int getoyuncuSayisi() const;
    void setyoneticiIsmi(const string&);
    string getyoneticiIsmi() const;
    void takimolustur();
    void takimsil(string takimNumarası);
    void takimafutbolcuekleme(string takimAdi, string Tcnumarası);
    void takimdanfutbolcusilme();
    void takimDizisi();
    void kazanan(string takimAdi);
    void berabere(string takimAdi);
    void puanTablosu();
};

Takim::Takim(int takimNoD, const string& adiD, const string& adresiD, const string& telefonD, int oyuncuSayisiD, const string& yoneticiIsmiD, int puaniD)
    : takimNo(takimNoD), oyuncuSayisi(oyuncuSayisiD), puani(puaniD) {
    settakimNo(takimNoD);
    setadi(adiD);
    setadresi(adresiD);
    settelefon(telefonD);
    setoyuncuSayisi(oyuncuSayisiD);
    setyoneticiIsmi(yoneticiIsmiD);
}

void Takim::settakimNo(int takimNoD) {
    takimNo = takimNoD;
}

int Takim::gettakimNo() const {
    return takimNo;
}

void Takim::setadi(const string& adiD) {
    adi = adiD;
}

string Takim::getadi() const {
    return adi;
}

void Takim::setadresi(const string& adresiD) {
    adresi = adresiD;
}

string Takim::getadresi() const {
    return adresi;
}

void Takim::settelefon(const string& telefonD) {
    telefon = telefonD;
}

string Takim::gettelefon() const {
    return telefon;
}

void Takim::setoyuncuSayisi(int oyuncuSayisiD) {
    oyuncuSayisi = oyuncuSayisiD;
}

int Takim::getoyuncuSayisi() const {
    return oyuncuSayisi;
}

void Takim::setyoneticiIsmi(const string& yoneticiIsmiD) {
    yoneticiIsmi = yoneticiIsmiD;
}

string Takim::getyoneticiIsmi() const {
    return yoneticiIsmi;
}
void Takim::takimolustur()
{
    char cevap;
    ofstream DosyaYaz("takim.txt", ios::app);
    ofstream fiksturDosyaYaz("puanTablosu.txt", ios::app);
    do // do while döngüsü ile cevap evet ise bir kayıt daha aldım.  dosyalara takımla ilgili bilgileri yazdırdım.
    {
        cout << "Takımın numarasını giriniz:   "; cin >> takimNo; cout << endl;
        cout << "Takımın adını giriniz:   "; cin >> adi; cout << endl;
        cout << "Takımın adresini giriniz:   "; cin >> adresi; cout << endl;
        cout << "Takımın telefon numarasını giriniz:   "; cin >> telefon; cout << endl;
        cout << "Takımın yonetici ismini  giriniz:   "; cin >> yoneticiIsmi; cout << endl;
        DosyaYaz << takimNo << " " << adi << " " << adresi << " " << telefon << " " << oyuncuSayisi << " " << yoneticiIsmi << endl;
        fiksturDosyaYaz << adi << " " << puani << endl;
        cout << endl << "Başka bir kayıt yapacak mısınız?(e/h):   "; cin >> cevap;
    } while (!(cevap == 'h'));
    cout << "Dosyaya yazma işlemi tamamlandı" << endl;
    DosyaYaz.close();
    fiksturDosyaYaz.close();

}
void Takim::takimsil(string takimAdi)
{


    fstream DosyaOku;
    fstream DosyaYaz;
    DosyaOku.open("takim.txt", ios::in);
    if (!DosyaOku) //dosya açılmıyorsa hata verdi.
    {
        cerr << "Dosya Açma Hatası !!!" << endl;
        exit(EXIT_FAILURE);

    }
    
    else //açılıyorsa takımı sildi.
    {
        DosyaYaz.open("takimsilme.txt", ios::app | ios::out);
        DosyaOku >> takimNo >> adi >> adresi >> telefon >> oyuncuSayisi >> yoneticiIsmi;
        while (!DosyaOku.eof())
        {
            
            if (takimAdi == adi) //eşitse dosyaya yazmadı.
            {
                cout << "Silinecek Takımın Bilgileri" << endl;
                cout << takimNo << endl << endl
                    << adi << endl << endl
                    << adresi << endl << endl
                    << telefon << endl << endl
                    << oyuncuSayisi << endl << endl
                    << yoneticiIsmi << endl << endl;
            }
            else //değilse dosyaya yazdı.
            {
                
                DosyaYaz << takimNo << " " << adi << " " << adresi << " " << telefon << " " << oyuncuSayisi << " " << yoneticiIsmi << endl;
            }
            DosyaOku >> takimNo >> adi >> adresi >> telefon >> oyuncuSayisi >> yoneticiIsmi;
        }
        
    }

    DosyaYaz.close();
    DosyaOku.close();
    remove("takim.txt");
    rename("takimsilme.txt", "takim.txt");
    fstream takimDosyaOku;
    fstream takimDosyaYaz;
    takimDosyaOku.open("puanTablosu.txt", ios::in);
    if (!takimDosyaOku.is_open()) //açılmıyorsa hata verdi.
    {
        cerr << "Dosya Açma Hatası !!!" << endl;
        exit(EXIT_FAILURE);
    }
    else // açılıyorsa puantablosunu guncelledi.
    {
        takimDosyaYaz.open("puanTablosuGuncelleme.txt" , ios::app | ios::out);
        takimDosyaOku >> adi >> puani;
        while (!takimDosyaOku.eof())//dosayanın sonuna kadar
        {
            
            if (takimAdi == adi) // eşitse takımı sildi , dosyaya yazmadı.
            {
                cout << "puan tablosundan " << adi << " takımı siliniyor." << endl;

            }
            else //değilse dosyaya ayzdı.
            {
                takimDosyaYaz << adi << " " << puani<<endl;
            }
            takimDosyaOku >> adi >> puani;
        }
    }
    takimDosyaOku.close();
    takimDosyaYaz.close();
    remove("puanTablosu.txt");
    rename("puanTablosuGuncelleme.txt", "puanTablosu.txt");

}


int main()

{
    srand(time(0));
    int puan1 = 0;
    int gol1, gol2;

    setlocale(LC_ALL, "Turkish");
    while (true) // menünün her işlemden sonra ekranan yeniden çıkmasını sağladım.
    {

        cout << "Yapmak istediğini işlemin numarasını giriniz " << endl
            << "1)Takımla İlgili İşlemler" << endl
            << "2)Futbolcularla İlgili İşlemler" << endl
            << "3)Fikstürü görüntüleme" << endl
            << "4)Programdan çıkış" << endl
            << "SECİM = ";
        int secim;
        cin >> secim;
        if (secim == 1) // secim bir ise if bloğuna girmesini sağladım.
        {

            cout << endl << "1)Takım Oluşturma" << endl
                << "2)Takım silme" << endl
                << "3)Takıma futbolcu ekleme " << endl
                << "4)Takımdan futbolcu silme" << endl
                << "5)Takımdaki futbolcuları listeleme" << endl
                << "6)Takımdaki bir futbolcuyu güncelleme" << endl;
            int secim1;
            cin >> secim1;
            if (secim1 == 1) // secim1 1 ise if bloğuna girmesini sağladım.
            {
                Takim takım1;
                takım1.takimolustur();

            }
            if (secim1 == 2) // secim1 2 ise if bloğuna girmesini sağladım.
            {
                Takim takım1;
                Futbolcu futbolcu1;
                string takimAdi;
                cout << "silmek istediğiniz takımın adını giriniz" << endl; cin >> takimAdi;
                takım1.takimsil(takimAdi);
                futbolcu1.silinenTakımdakiFutbolcuTakımGüncelleme(takimAdi);

            }
            if (secim1 == 3) // secim1 3 ise if bloğuna girmesini sağladım.
            {
                Takim takım1;
                Futbolcu futbolcu1;
                string Tcnumarası;
                string takımAdı;

                cout << "Hangi futbolcuyu takıma eklemek istiyorsunuz(TC kimlik numarasını giriniz):   "; cin >> Tcnumarası; cout << endl;
                cout << "Futolcuyu hangi takıma eklemek istiyorsununuz(Takım adını giriniz):   "; cin >> takımAdı; cout << endl;
                futbolcu1.takimaFutbolcuEkleme(takımAdı, Tcnumarası);
                takım1.takimafutbolcuekleme(takımAdı, Tcnumarası);
            }
            if (secim1 == 4) //secim1 4 ise if bloğuna girmesini sağladım.
            {
                Takim takım1;
                Futbolcu futbolcu1;




                futbolcu1.takimdanFutbolcuSilme();
                takım1.takimdanfutbolcusilme();
            }
            if (secim1 == 5) //secim1 5 ise if bloğuna girmesini sağladım.
            {
                Futbolcu futbolcu1;
                futbolcu1.takimdakiFutbolculariListeleme();

            }
            if (secim1 == 6) //secim1 6 ise if bloğuna girmesini sağladım.
            {
                Futbolcu futbolcu1;
                futbolcu1.futbolcuBilgileriGuncelleme();
            }

        }
        else if (secim == 2)  //secim 2 ise if bloğuna girmesini sağladım.
        {
            cout << "1)Oyuncu oluşturma" << endl
                << "2)Oyuncu silme" << endl
                << "3)Oyuncu güncelleme" << endl
                << "4)Oyuncuları listeleme" << endl;

            int secim2;
            cin >> secim2;
            if (secim2 == 1)//secim2 1 ise if bloğuna girmesini sağladım.
            {
                Futbolcu futbolcu1;
                futbolcu1.futbolcuekle();
            }
            if (secim2 == 2)//secim2 2 ise if bloğuna girmesini sağladım.
            {
                Futbolcu futbolcu1;
                futbolcu1.futbolcuSil();
            }
            if (secim2 == 3)//secim2 3 ise if bloğuna girmesini sağladım.
            {
                Futbolcu futbolcu1;
                futbolcu1.futbolcuBilgileriGuncelleme();
            }
            if (secim2 == 4)//secim2 3 ise if bloğuna girmesini sağladım.
            {
                Futbolcu futbolcu1;
                futbolcu1.futbolcuBilgileriniYazdır();
            }
        }
        else if (secim == 3)//secim 3 ise if bloğuna girmesini sağladım.
        {
            cout << "1)Karşılaşma Kaydı: " << endl
                << "2)puan tablosu görüntüleme" << endl;
            int secim3;
            cout << "Yapmak istediğiniz işlemi seçiniz:   "; cin >> secim3;

            if (secim3 == 1)
            {
                Takim takim1;
                takim1.takimDizisi();

                for (int i = 1; i < takimSayisi; i++)// i =1 den takimSayisi na kadar döngüye girmesini sağladım.
                {
                    cout << i << ". HAFTA " << endl << endl;

                    for (int j = 0; j < takimSayisi / 2; j++) // j=0 dan takimSayisi / 2 ye kadar döngüye girmesini sağladım.
                    {
                        gol1 = rand() % 3;
                        gol2 = rand() % 3;
                        cout << takimlar[j] << "  " << gol1 << " - " << gol2 << "  " << takimlar[j + takimSayisi / 2] << endl << endl;

                        if (gol1 > gol2)// gol1 > gol2 ise if bloğuna girmesini sağladım.
                        {
                            Takim takım1;
                            takım1.kazanan(takimlar[j]);
                        }
                        else if (gol1 < gol2)   // gol1 <gol2  ise if bloğuna girmesini sağladım.
                        {
                            Takim takım1;
                            takım1.kazanan(takimlar[j + takimSayisi / 2]);

                        }
                        else if (gol1 == gol2)  // gol1==gol2ise if bloğuna girmesini sağladım.
                        {
                            Takim takım1;
                            takım1.berabere(takimlar[j]);
                            takım1.berabere(takimlar[j + takimSayisi / 2]);
                        }


                    }
                    for (int k = 1; k <= takimSayisi - 2; k++) // k = 1 den  takimSayisi - 2 ye kadar döngüye girmesini sağladım.
                    {
                        if (k < takimSayisi / 2) //  k < takimSayisi / 2 ise if bloğuna girmesini sağladım.
                        {
                            elemanlarıKaristir(takimlar[k], takimlar[takimSayisi / 2]);
                        }
                        else if (k >= takimSayisi / 2)//k >= takimSayisi / 2 ise if bloğuna girmesini sağladım.
                        {
                            elemanlarıKaristir(takimlar[k], takimlar[k + 1]);
                        }
                    }


                }
            }
            if (secim3 == 2) // secim3 = 2 ise if bloğuna girmesini sağladım.
            {
                Takim takım1;
                takım1.puanTablosu();
            }

        }
        else if (secim == 4) // secim 4 ise if bloğuna girmesini sağladım. 
        {
            cout << " Programdan çıkış yapılıyor." << endl;
            return 0;
        }




    }




















    return 0;
}
void Futbolcu::takimaFutbolcuEkleme(string takimAdi, string Tcnumarası)
{
    ifstream futbolcuDosyaOku("futbolcu.txt", ios::in);
    ofstream futbolcuDosyaYaz("guncelleme.txt", ios::app | ios::out);

    futbolcuDosyaOku >> tcNo >> adi >> soyadi >> lisansNo >> konumu >> ucret >> dogumTarihi >> takimi >> golSayisi;
    while (!futbolcuDosyaOku.eof()) // dosyanın sonuna kadar okumasını sağladım.
    {

        if (Tcnumarası == tcNo) // Tcnumarası == tcNo eklenen futbolcunun TC kimlik numarasını ekrana yazdırdım ve takımını güncelledim. dosyaya yazdırdım.
        {
            cout << "Takıma eklenen futbolcunun TC kimlik numarası:   " << tcNo << endl;
            takimi = takimAdi;
            futbolcuDosyaYaz << tcNo << " " << adi << " " << soyadi << " " << lisansNo << " " << konumu << " " << ucret << " " << dogumTarihi << " " << takimi << " " << golSayisi << endl;


        }
        else // değilse dosyaya yazdırdım.
        {
            futbolcuDosyaYaz << tcNo << " " << adi << " " << soyadi << " " << lisansNo << " " << konumu << " " << ucret << " " << dogumTarihi << " " << takimi << " " << golSayisi << endl;
        }
        futbolcuDosyaOku >> tcNo >> adi >> soyadi >> lisansNo >> konumu >> ucret >> dogumTarihi >> takimi >> golSayisi;
    }
    futbolcuDosyaYaz.close();
    futbolcuDosyaOku.close();
    remove("futbolcu.txt");
    rename("guncelleme.txt", "futbolcu.txt");
}
void Takim::takimafutbolcuekleme(string takimAdi, string Tcnumarası)
{
    ifstream takimDosyaOku("takim.txt", ios::in);
    ofstream takimDosyaYaz("guncelleme.txt", ios::app | ios::out);
    takimDosyaOku >> takimNo >> adi >> adresi >> telefon >> oyuncuSayisi >> yoneticiIsmi;
    while (!takimDosyaOku.eof()) // dosyanın sonuna kadar okumasını sağladım. 
    {
        if (takimAdi == adi) // takimAdi == adi if bloğuna girmesini sağladım. oyuncu sayısını 1 arttırdım. dosyaya yazdırdım.
        {
            cout << takimNo << " numaralı takıma futbolcu ekleniyor." << endl;
            oyuncuSayisi = oyuncuSayisi + 1;
            takimDosyaYaz << takimNo << " " << adi << " " << adresi << " " << telefon << " " << oyuncuSayisi << " " << yoneticiIsmi << endl;

        }
        else // değilse direkt dosyaya yazdırdım.
        {
            takimDosyaYaz << takimNo << " " << adi << " " << adresi << " " << telefon << " " << oyuncuSayisi << " " << yoneticiIsmi << endl;
        }
        takimDosyaOku >> takimNo >> adi >> adresi >> telefon >> oyuncuSayisi >> yoneticiIsmi;
    }
    takimDosyaYaz.close();
    takimDosyaOku.close();
    remove("takim.txt");
    rename("guncelleme.txt", "takim.txt");
}
void Futbolcu::takimdanFutbolcuSilme()
{
    string TC;
    ifstream futbolcuDosyaOku("futbolcu.txt", ios::in);
    ofstream futbolcuDosyaYaz("silme.txt", ios::app| ios::out);
    cout << "Hangi futbolcuyu takımdan silmek istiyorsunuz(Tc kimlik numarasını giriniz):   "; cin >> TC; cout << endl;
    futbolcuDosyaOku >> tcNo >> adi >> soyadi >> lisansNo >> konumu >> ucret >> dogumTarihi >> takimi >> golSayisi;
    while (!futbolcuDosyaOku.eof())// dosyanın sonuna kadar okumasını sağladım. 
    {

        if (TC == tcNo) //TC == tcNo ise if bloğuna girmesini sağladım. Futbolcunun takımını güncelledim. dosyaya yazdırdım.
        {
            cout << "Takımdan ayrılan futbolcunun TC kimlik numarası:   " << tcNo;
            takimi = "yok";
            futbolcuDosyaYaz << tcNo << " " << adi << " " << soyadi << " " << lisansNo << " " << konumu << " " << ucret << " " << dogumTarihi << " " << takimi << " " << golSayisi << endl;
        }
        else // değilse direkt dosyaya yazdırdım.
        {
            futbolcuDosyaYaz << tcNo << " " << adi << " " << soyadi << " " << lisansNo << " " << konumu << " " << ucret << " " << dogumTarihi << " " << takimi << " " << golSayisi << endl;
        }
        futbolcuDosyaOku >> tcNo >> adi >> soyadi >> lisansNo >> konumu >> ucret >> dogumTarihi >> takimi >> golSayisi;
    }
    futbolcuDosyaYaz.close();
    futbolcuDosyaOku.close();
    remove("futbolcu.txt");
    rename("silme.txt", "futbolcu.txt");

}
void Takim::takimdanfutbolcusilme()
{
    string takımAdı;
    ifstream takimDosyaOku("takim.txt", ios::in);
    ofstream takimDosyaYaz("silme.txt", ios::app| ios::out);
    cout << "Hangi takımdan futbolcu silmek istiyorsunuz(Takım adını giriniz):   "; cin >> takımAdı; cout << endl;
    takimDosyaOku >> takimNo >> adi >> adresi >> telefon >> oyuncuSayisi >> yoneticiIsmi;
    while (!takimDosyaOku.eof())// dosyanın sonuna kadar okumasını sağladım. 
    {
        if (takımAdı == adi) // takımAdı == adi ise if bloğuna girmesini sağladım. oyuncu sayısını 1 azalttım.dosyaya yazdırdım.
        {
            cout << takimNo << "  numaralı takımdan futbolcu siliniyor" << endl;
            oyuncuSayisi--;
            takimDosyaYaz << takimNo << " " << adi << " " << adresi << " " << telefon << " " << oyuncuSayisi << " " << yoneticiIsmi << endl;
        }
        else // değilse direkt dosyaya yazdırdım.
        {
            takimDosyaYaz << takimNo << " " << adi << " " << adresi << " " << telefon << " " << oyuncuSayisi << " " << yoneticiIsmi << endl;
        }
        takimDosyaOku >> takimNo >> adi >> adresi >> telefon >> oyuncuSayisi >> yoneticiIsmi;
    }
    takimDosyaYaz.close();
    takimDosyaOku.close();
    remove("takim.txt");
    rename("silme.txt", "takim.txt");
}
void Futbolcu::takimdakiFutbolculariListeleme()
{
    ifstream futbolcuDosyaOku("futbolcu.txt", ios::in);
    string takimAdi;
    cout << "Hangi takımın futbolcularını listelemek istiyorsunuz (Takımın adını giriniz):   "; cin >> takimAdi;
    if (!futbolcuDosyaOku.is_open()) //dosya açılmıyorsa hata verdirdim.
    {
        cerr << "Dosya Açılma Hatası" << endl;
    }

    else //açılıyorsa bloğa girmesini sağladım.
    {
        futbolcuDosyaOku >> tcNo >> adi >> soyadi >> lisansNo >> konumu >> ucret >> dogumTarihi >> takimi >> golSayisi;
        while (!futbolcuDosyaOku.eof()) //dosyanın sonuna kadar okumasını sağladım.
        {
            if (takimAdi == takimi) //takimAdi == takimi ise if bloğuna girmesini sağladım ve takımdaki futbolcuları listeledim.
            {
                cout << takimi << " takımı futbolcuları listeleniyor " << endl;
                cout << "Futbolcunun TC kimlik numarası: " << tcNo << endl << endl
                    << "Futbolcunun Adı: " << adi << endl << endl
                    << "Futbolcunun Soyadı: " << soyadi << endl << endl
                    << "Futbolcunun Lisans Numarası: " << lisansNo << endl << endl
                    << "Futbolcunun Mevkisi: " << konumu << endl << endl
                    << "Futbolcunun Maaşı: " << ucret << endl << endl
                    << "Futbolcunun Doğum Tarihi: " << dogumTarihi << endl << endl
                    << "Futbolcunun takımı:  " << takimi << endl << endl;
            }
            futbolcuDosyaOku >> tcNo >> adi >> soyadi >> lisansNo >> konumu >> ucret >> dogumTarihi >> takimi >> golSayisi;
        }
    }
    futbolcuDosyaOku.close();

}
void Futbolcu::silinenTakımdakiFutbolcuTakımGüncelleme(string takimAdi)
{
    ifstream futbolcuDosyaOku("futbolcu.txt", ios::in);
    ofstream futbolcuDosyaYaz("guncelleme.txt", ios::app | ios::out);
    if (!futbolcuDosyaOku.is_open()) //dosya açılmıyorsa hata verdirdim.
    {
        cerr << "Dosya Açılma Hatası" << endl;
    }
    else // açılıyorsa guncelledi
    {
        futbolcuDosyaOku >> tcNo >> adi >> soyadi >> lisansNo >> konumu >> ucret >> dogumTarihi >> takimi >> golSayisi;
        while (!futbolcuDosyaOku.eof())
        {
            if (takimAdi == takimi) // eşitse futbolcunun takımını guncelleyip dosyaya yazdı
            {
                cout << takimi << " isimli takım silindiği için " << tcNo << " TC kimlik numaralı futbolcunun artık takımı yok" << endl;
                takimi = "yok";
                futbolcuDosyaYaz << tcNo << " " << adi << " " << soyadi << " " << lisansNo << " " << konumu << " " << ucret << " " << dogumTarihi << " " << takimi << " " << golSayisi << endl;
            }
            else // değilse direkt dosyaya yazdı.
            {
                futbolcuDosyaYaz << tcNo << " " << adi << " " << soyadi << " " << lisansNo << " " << konumu << " " << ucret << " " << dogumTarihi << " " << takimi << " " << golSayisi << endl;
            }
            futbolcuDosyaOku >> tcNo >> adi >> soyadi >> lisansNo >> konumu >> ucret >> dogumTarihi >> takimi >> golSayisi;
        }
    }
    futbolcuDosyaYaz.close();
    futbolcuDosyaOku.close();
    remove("futbolcu.txt");
    rename("guncelleme.txt", "futbolcu.txt");

}
void Takim::takimDizisi() // takımları bir diziye atadım.
{
    takimSayisi = 0;
    ifstream DosyaOku("takim.txt", ios::in);

    if (!DosyaOku.is_open()) // dosya açılmıyorsa hata verdirdim.
    {
        cerr << "Dosya Açma Hatası !!!" << endl;
        exit(EXIT_FAILURE);
    }
    else //açılıyorsa bloğa girmesini sağladım.
    {
        DosyaOku >> takimNo >> adi >> adresi >> telefon >> oyuncuSayisi >> yoneticiIsmi;
        while (!DosyaOku.eof())  // dosyanın sonuna kadar okumasını sağladım.
        {
            takimSayisi++; // takım sayısını belirledim.


            DosyaOku >> takimNo >> adi >> adresi >> telefon >> oyuncuSayisi >> yoneticiIsmi;


        }
    }
    DosyaOku.close();
    takimlar = new string[takimSayisi];
    ifstream takimDosyaOku("takim.txt", ios::in);
    if (!takimDosyaOku.is_open()) // takım dosyaysı açılmıyorsa error mesajı verdirdim.
    {
        cerr << "Dosya Açma Hatası !!!" << endl;
        exit(EXIT_FAILURE);
    }
    else // açılıyorsa bloğa girmesini sağladım
    {
        takimDosyaOku >> takimNo >> adi >> adresi >> telefon >> oyuncuSayisi >> yoneticiIsmi;
        int i = 0;
        while (!takimDosyaOku.eof()) // dosyanın sonuna kadar okumasını sağladım.
        {
            takimlar[i] = adi; // takım adlarını diziye atadım.


            takimDosyaOku >> takimNo >> adi >> adresi >> telefon >> oyuncuSayisi >> yoneticiIsmi;
            i++;

        }
    }
    takimDosyaOku.close();
}
void Takim::kazanan(string takimAdi) // kazanan takıma 3 puan verme.
{
    ifstream dosyaOku("puanTablosu.txt", ios::in);
    ofstream dosyaYaz("puanGuncelleme.txt", ios::app| ios::out);
    if (!dosyaOku.is_open()) // takım dosyaysı açılmıyorsa error mesajı verdirdim.
    {
        cerr << "Dosya Açma Hatası !!!" << endl;
        exit(EXIT_FAILURE);
    }
    else
    {
        dosyaOku >> adi >> puani;
        while (!dosyaOku.eof()) // dosyanın sonuna kadar okumasını sağladım.
        {
            if (takimAdi == adi) //takimAdi == adi iseif bloğuna girmesini sağladım. takımın puanını 3 arttırdım. dosyaya yazdırdım.
            {
                puani = puani + 3;
                dosyaYaz << adi << " " << puani << endl;
            }
            else // değilse direkt dosyaya yazdırdım.
            {
                dosyaYaz << adi << " " << puani << endl;
            }
            dosyaOku >> adi >> puani;
        }
    }
    dosyaOku.close();
    dosyaYaz.close();
    remove("puanTablosu.txt");
    rename("puanGuncelleme.txt", "puanTablosu.txt");
}
void Takim::berabere(string takimAdi) // beraber ise takımlara 1 er puan verme.
{
    ifstream dosyaOku("puanTablosu.txt", ios::in);
    ofstream dosyaYaz("puanGuncelleme.txt", ios::app| ios::out);
    if (!dosyaOku.is_open()) // takım dosyaysı açılmıyorsa error mesajı verdirdim.
    {
        cerr << "Dosya Açma Hatası !!!" << endl;
        exit(EXIT_FAILURE);
    }
    else
    {
        dosyaOku >> adi >> puani;
        while (!dosyaOku.eof())
        {
            if (takimAdi == adi) // takimAdi == adi ise if bloğuna girmesini sağladım . ve takıma 1 puan verdim. dosyaya yazdırdım.
            {
                puani = puani + 1;
                dosyaYaz << adi << " " << puani << endl;
            }
            else // değilse direkt dosyaya yazdırdım.
            {
                dosyaYaz << adi << " " << puani << endl;
            }
            dosyaOku >> adi >> puani;
        }
    }
    dosyaOku.close();
    dosyaYaz.close();
    remove("puanTablosu.txt");
    rename("puanGuncelleme.txt", "puanTablosu.txt");
}
void Takim::puanTablosu() // puan tablosu görüntüleme
{
    ifstream dosyaOku("puanTablosu.txt", ios::in);
    if (!dosyaOku.is_open()) // dosya açılmıyorsa hata vermesini sağladım.
    {
        cerr << "Dosya Açma Hatası !!!" << endl;
        exit(EXIT_FAILURE);
    }
    else // değilse dosyayı okuyarak takım adını ve puanını ekrana yazdırdım.
    {
        dosyaOku >> adi >> puani;
        while (!dosyaOku.eof()) // dosyanın sonuna kadar okuma
        {
            cout << adi << "      -       " << puani << endl;



            dosyaOku >> adi >> puani;
        }

    }
    dosyaOku.close();



}


