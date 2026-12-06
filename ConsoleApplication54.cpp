

#include <iostream>
#include <windows.h>
#include <string>
#include <fstream>


using namespace std;

// Tüm kişiler (Personel ve Öğrenci) için soyut taban sınıf
class Kisi {
protected:
    string tc;       // 11 haneli TC Kimlik No
    string ad;
    string soyad;
    string telefon;
    string email;

public:
    // Varsayılan  kurucu
    Kisi() {}

    // Parametreli kurucu
    Kisi(string tc_, string ad_, string soyad_, string telefon_, string email_) {
        tc = tc_;
        ad = ad_;
        soyad = soyad_;
        telefon = telefon_;
        email = email_;
    }

    virtual ~Kisi() {}


    string getTc() const { return tc; }
    void setTc(string tc_) { tc = tc_; }

    string getAd() const { return ad; }
    void setAd(string ad_) { ad = ad_; }

    string getSoyad() const { return soyad; }
    void setSoyad(string soyad_) { soyad = soyad_; }

    string getTelefon() const { return telefon; }
    void setTelefon(string telefon_) { telefon = telefon_; }

    string getEmail() const { return email; }
    void setEmail(string email_) { email = email_; }

    virtual void yazdir() const = 0;
    virtual string dosyaStr() const = 0;
    virtual string tur() const = 0;
};
class Personel : public Kisi
{
private:
    string personelNo;
    string birim;
    string gorev;
    string iseBaslamaTarihi;
public:
    Personel(string tc_, string ad_, string soyad_, string telefon_, string email_,
        string personelNo_, string birim_, string gorev_, string iseBaslamaTarihi_)
        : Kisi(tc_, ad_, soyad_, telefon_, email_) {
        personelNo = personelNo_;
        birim = birim_;
        gorev = gorev_;
        iseBaslamaTarihi = iseBaslamaTarihi_;
    }
    string getpersonelNo() const { return personelNo; }
    void setpersonelNo(string personelNo_) { personelNo = personelNo_; }
    string getbirim() const {
        return birim
            ;
    }
    void setbirim(string birim_) { birim = birim_; }
    string getgorev() const {
        return gorev
            ;
    }
    void setgorev(string gorev_) { gorev = gorev_; }
    string getiseBaslamaTarihi() const {
        return iseBaslamaTarihi
            ;
    }
    void setiseBaslamaTarihi(string iseBaslamaTarihi_) { iseBaslamaTarihi = iseBaslamaTarihi_; }
    string tur() const override
    {
        return "PERSONEL";
    }
    string dosyaStr() const override {
        return tc + "|" + ad + "|" + soyad + "|" + telefon + "|" + email + "|" +
            personelNo + "|" + birim + "|" + gorev + "|" + iseBaslamaTarihi;
    }
    void yazdir() const override
    {
        cout << tc << endl << ad << endl << soyad << endl << telefon <<
            endl << email << endl << personelNo << endl << birim << endl <<
            gorev << endl << iseBaslamaTarihi << endl;
    }
};
class Ogrencı : public Kisi
{
private:
    string ogrenciNo;
    string bolum;
    string fakulte;
    string kayitTarihi;
    string sinif;
public:
    Ogrencı(string tc_, string ad_, string soyad_, string telefon_, string email_,
        string ogrenciNo_, string bolum_, string fakulte_, string kayıtTarihi_, string sinif_)
        : Kisi(tc_, ad_, soyad_, telefon_, email_) {
        ogrenciNo = ogrenciNo_;
        bolum = bolum_;
        fakulte = fakulte_;
        kayitTarihi = kayıtTarihi_;
        sinif = sinif_;
    }
    string getogrenciNo() const { return ogrenciNo; }
    void setogrenciNo(string ogrenciNo_) { ogrenciNo = ogrenciNo_; }

    string getbolum() const {
        return bolum
            ;
    }
    void setbolum(string bolum_) { bolum = bolum_; }

    string getfakulte() const {
        return fakulte
            ;
    }
    void setfakulte(string fakulte_) { fakulte = fakulte_; }

    string getkayıtTarihi() const {
        return kayitTarihi
            ;
    }
    void setkayıtTarihi(string kayıtTarihi_) { kayitTarihi = kayıtTarihi_; }

    string getsinif() const {
        return sinif
            ;
    }
    void setsinif(string sinif_) { sinif = sinif_; }
    string tur() const override
    {
        return "OGRENCI";
    }
    string dosyaStr() const override {
        return tc + "|" + ad + "|" + soyad + "|" + telefon + "|" + email + "|" +
            ogrenciNo + "|" + bolum + "|" + fakulte + "|" + kayitTarihi + "|" + sinif;
    }
    void yazdir() const override
    {
        cout << tc << endl << ad << endl << soyad << endl << telefon <<
            endl << email << endl << ogrenciNo << endl << bolum << endl <<
            fakulte << endl << kayitTarihi << endl << sinif << endl;
    }
};
class Arac
{
protected:
    string plaka;
    string sahipTc;
    string marka;
    string model;
    string renk;
    string yil;
    string tip;
public:
    Arac()
    {

    }
    Arac(string plaka_, string sahipTc_, string marka_, string model_, string renk_, string yil_, string tip_)
    {
        plaka = plaka_;
        sahipTc = sahipTc_;
        marka = marka_;
        model = model_;
        renk = renk_;
        yil = yil_;
        tip = tip_;
    }
    virtual  ~Arac()
    {
    }
    string getplaka() const
    {
        return plaka;
    }

    void  setplaka(string plaka_)
    {
        plaka = plaka_;
    }
    string getsahipTc() const
    {
        return sahipTc;
    }

    void  setsahipTc(string sahipTc_)
    {
        sahipTc = sahipTc_;
    }
    string getmarka() const
    {
        return  marka;
    }

    void  setmarka(string  marka_)
    {
        marka = marka_;
    }
    string getmodel() const
    {
        return   model;
    }

    void  setmodel(string  model_)
    {
        model = model_;
    }
    string getrenk() const
    {
        return    renk;
    }

    void  setrenk(string   renk_)
    {
        renk = renk_;
    }
    string getyil() const
    {
        return     yil;
    }

    void  setyil(string    yil_)
    {
        yil = yil_;
    }
    string gettip() const
    {
        return     tip;
    }

    void  settip(string    tip_)
    {
        tip = tip_;
    }
    virtual void yazdir() const = 0;    // Saf sanal
    virtual string dosyaStr() const = 0; // Dosyaya yazma formatı
};
class Otomobil : public Arac
{
private:
    string kapiSayisi;
    string yakitTipi;
public:
    Otomobil(string plaka_, string sahipTc_, string marka_, string model_,
        string renk_, string yil_, string kapiSayisi_, string yakitTipi_)
        : Arac(plaka_, sahipTc_, marka_, model_, renk_, yil_, "OTOMOBIL")
    {
        kapiSayisi = kapiSayisi_;
        yakitTipi = yakitTipi_;
    }
    string getKapiSayisi() const
    {
        return kapiSayisi;
    }
    void setKapiSayisi(string kapiSayisi_)
    {
        kapiSayisi = kapiSayisi_;
    }
    string getyakitTipi() const
    {
        return yakitTipi;
    }
    void setyakitTipi(string yakitTipi_)
    {
        yakitTipi = yakitTipi_;
    }

    void yazdir() const override {
        cout << "[" << tip << "] Plaka: " << plaka
            << " | Sahip TC: " << sahipTc
            << " | " << marka << " " << model
            << " (" << yil << ", " << renk << ")"
            << " | Kapi: " << kapiSayisi
            << " | Yakit: " << yakitTipi << endl;
    }

    string dosyaStr() const override
    {
        return tip + "|" + plaka + "|" + sahipTc + "|" + marka + "|" + model +
            "|" + renk + "|" + yil + "|" + kapiSayisi + "|" + yakitTipi;
    }
};
class Motosiklet : public Arac
{
private:
    string motorHacmi;
    string tipi;
public:
    Motosiklet(string plaka_, string sahipTc_, string marka_, string model_,
        string renk_, string yil_, string motorHacmi_, string tipi_)
        : Arac(plaka_, sahipTc_, marka_, model_, renk_, yil_, "MOTOSIKLET")
    {
        tipi = tipi_;
        motorHacmi = motorHacmi_;
    }
    string gettipi() const
    {
        return  tipi;
    }
    void settipi(string  tipi_)
    {
        tipi = tipi_;
    }
    string getmotorHacmi() const
    {
        return motorHacmi;
    }
    void setmotorHacmi(string motorHacmi_)
    {
        motorHacmi = motorHacmi_;
    }

    void yazdir() const override {
        cout << "[" << tip << "] Plaka: " << plaka
            << " | Sahip TC: " << sahipTc
            << " | " << marka << " " << model
            << " (" << yil << ", " << renk << ")"
            << " | Motor Tipi: " << tipi
            << " | Motor Hacmi: " << motorHacmi << endl;
    }

    string dosyaStr() const override {
        return tip + "|" + plaka + "|" + sahipTc + "|" + marka + "|" + model +
            "|" + renk + "|" + yil + "|" + motorHacmi + "|" + tipi;
    }
};
Kisi* kisiler[500];
int kisiSayisi = 0;

Arac* araclar[500];
int aracSayisi = 0;

int split(string satir, string parcalar[]) {
    int sayac = 0;
    string parca = "";
    for (int i = 0; i < satir.length(); i++) {
        if (satir[i] == '|') {
            parcalar[sayac] = parca;
            sayac++;
            parca = "";
        }
        else {
            parca += satir[i];
        }
    }
    parcalar[sayac] = parca;
    sayac++;
    return sayac;
}

void personelYukle() {
    ifstream oku("personel.txt");
    if (!oku) return;

    string satir;
    while (getline(oku, satir)) {
        if (satir.empty()) continue;

        string p[15];
        int adet = split(satir, p);

        if (adet == 9 && kisiSayisi < 500) {
            kisiler[kisiSayisi] = new Personel(
                p[0], p[1], p[2], p[3], p[4],
                p[5], p[6], p[7], p[8]
            );
            kisiSayisi++;
        }
    }
    oku.close();
}

void personelKaydet() {
    ofstream yaz("personel.txt");
    if (!yaz) {
        cout << "Hata: personel.txt acilamadi!\n";
        return;
    }

    for (int i = 0; i < kisiSayisi; i++) {
        if (kisiler[i]->tur() == "PERSONEL") {
            yaz << kisiler[i]->dosyaStr() << '\n';
        }
    }
    yaz.close();
}

// ---------------- ÖĞRENCİ DOSYA İŞLEMLERİ ----------------
void ogrenciYukle() {
    ifstream oku("ogrenci.txt");
    if (!oku) return;

    string satir;
    while (getline(oku, satir)) {
        if (satir.empty()) continue;

        string p[15];
        int adet = split(satir, p);

        if (adet == 10 && kisiSayisi < 500) {
            kisiler[kisiSayisi] = new Ogrencı(
                p[0], p[1], p[2], p[3], p[4],
                p[5], p[6], p[7], p[8], p[9]
            );
            kisiSayisi++;
        }
    }
    oku.close();
}

void ogrenciKaydet() {
    ofstream yaz("ogrenci.txt");
    if (!yaz) {
        cout << "Hata: ogrenci.txt acilamadi!\n";
        return;
    }

    for (int i = 0; i < kisiSayisi; i++) {
        if (kisiler[i]->tur() == "OGRENCI") {
            yaz << kisiler[i]->dosyaStr() << '\n';
        }
    }
    yaz.close();
}

// ---------------- ARAÇ DOSYA İŞLEMLERİ ----------------
void aracYukle() {
    ifstream oku("araclar.txt");
    if (!oku) return;

    string satir;
    while (getline(oku, satir)) {
        if (satir.empty()) continue;

        string p[15];
        int adet = split(satir, p);

        if (adet == 9 && aracSayisi < 500) {
            if (p[0] == "OTOMOBIL") {
                araclar[aracSayisi] = new Otomobil(
                    p[1], p[2], p[3], p[4], p[5], p[6], p[7], p[8]
                );
                aracSayisi++;
            }
            else if (p[0] == "MOTOSIKLET") {
                araclar[aracSayisi] = new Motosiklet(
                    p[1], p[2], p[3], p[4], p[5], p[6], p[7], p[8]
                );
                aracSayisi++;
            }
        }
    }
    oku.close();
}

void aracKaydet() {
    ofstream yaz("araclar.txt");
    if (!yaz) {
        cout << "Hata: araclar.txt acilamadi!\n";
        return;
    }

    for (int i = 0; i < aracSayisi; i++) {
        yaz << araclar[i]->dosyaStr() << '\n';
    }
    yaz.close();
}

void tumVerileriYukle() {
    personelYukle();
    ogrenciYukle();
    aracYukle();
}
void personelEkle()
{
    if (kisiSayisi >= 500)
    {
        cout << "Kisi kapasitesi dolu!" << endl;
        return;
    }

    string tc, ad, soyad, telefon, email, personelNo, birim, gorev, iseBaslamaTarihi;

    cout << "TC Kimlik No (11 hane): ";
    getline(cin, tc);
    while (tc.length() != 11)
    {
        cout << "Lutfen TC numaranizi 11 haneli olacak sekilde giriniz: ";
        getline(cin, tc);
    }

    for (int i = 0; i < kisiSayisi; i++)
    {
        if (kisiler[i]->getTc() == tc)
        {
            cout << "Bu TC ile kayitli bir kisi zaten var!" << endl;
            return;
        }
    }

    cout << "Ad: ";
    getline(cin, ad);

    cout << "Soyad: ";
    getline(cin, soyad);

    cout << "Telefon Numaranizi giriniz (11 hane): ";
    getline(cin, telefon);
    while (telefon.length() != 11)
    {
        cout << "Lutfen numaranizi 11 haneli olacak sekilde giriniz: ";
        getline(cin, telefon);
    }

    cout << "Email: ";
    getline(cin, email);

    cout << "Personel No: ";
    getline(cin, personelNo);

    cout << "Birim: ";
    getline(cin, birim);

    cout << "Gorev: ";
    getline(cin, gorev);

    cout << "Ise Baslama Tarihi: ";
    getline(cin, iseBaslamaTarihi);

    kisiler[kisiSayisi++] = new Personel(
        tc, ad, soyad, telefon, email,
        personelNo, birim, gorev, iseBaslamaTarihi
    );
    personelKaydet();
    cout << "Personel basariyla eklendi!" << endl;
}
void personelListele()
{
    int sayac = 0;
    for (int i = 0; i < kisiSayisi; i++)
    {
        if (kisiler[i]->tur() == "PERSONEL")
        {
            kisiler[i]->yazdir();
            sayac++;
        }


    }
    if (sayac == 0)
    {
        cout << "Personel bulunamadı.";
    }

}
void personelAra()
{
    string  tc, ad, soyad, telefon,
        email, personelNo, birim, gorev, iseBaslamaTarihi;
    cout << " Aradığınız personelin TC giriniz.";
    getline(cin, tc);
    for (int i = 0; i < kisiSayisi; i++)
    {
        if (kisiler[i]->getTc() == tc && kisiler[i]->tur() == "PERSONEL")
        {
            kisiler[i]->yazdir();
            return;

        }

    }

    cout << " aradıgınız Tc sahıp bır personel yok.";

}
void  personelGuncelle()
{
    string  tc;
    cout << " Aradığınız personelin TC giriniz.";
    getline(cin, tc);
    for (int i = 0; i < kisiSayisi; i++)
    {
        if (kisiler[i]->tur() == "PERSONEL" && kisiler[i]->getTc() == tc)
        { //personellerı bulduk sımdı neyı degıscegımı secıcem
            int secim;
            cout << "Hangi alanı degişmek istersiniz?" << endl;
            cout << " 1: Ad, 2 : Soyad, 3 : Telefon, 4 : Email";
            cin >> secim;
            cin.ignore();
            if (secim == 1)
            {
                string yeniDeger;
                cout << "Yeni değer giriniz";
                getline(cin, yeniDeger);
                kisiler[i]->setAd(yeniDeger);


            }

            if (secim == 2)
            {
                string yeniDeger;
                cout << "Yeni değer giriniz";
                getline(cin, yeniDeger);
                kisiler[i]->setSoyad(yeniDeger);
            }
            if (secim == 3)
            {
                string yeniDeger;
                cout << "Yeni değer giriniz";
                getline(cin, yeniDeger);
                kisiler[i]->setTelefon(yeniDeger);
            }
            if (secim == 4)
            {
                string yeniDeger;
                cout << "Yeni değer giriniz";
                getline(cin, yeniDeger);
                kisiler[i]->setEmail(yeniDeger);
            }
            personelKaydet();
            cout << "Guncellendi!" << endl; return;
        }
    }

}
void personelSil()
{
    string tc;
    cout << "Silmek istediğiniz personelin TCsini giriniz";
    getline(cin, tc);
    for (int i = 0; i < kisiSayisi; i++)
    {
        if (kisiler[i]->tur() == "PERSONEL" && kisiler[i]->getTc() == tc)
        {
            kisiler[i]->yazdir();
            string secim;
            cout << "Silmek istediğine eminmisin?(EVET/HAYIR)";
            cin >> secim;
            cin.ignore();
            if (secim == "EVET")
            {
                delete kisiler[i];
                for (int j = i; j < kisiSayisi - 1; j++)
                {
                    kisiler[j] = kisiler[j + 1];
                }
                kisiSayisi--;
                personelKaydet();
                return;
            }
            else if (secim == "HAYIR")
            {
                cout << "Silme islemi iptal edildi." << endl;
                return;
            }

        }

    }
    cout << "Aradiginiz TC'ye sahip personel bulunamadi." << endl;
}
void ogrenciEkle()
{
    if (kisiSayisi >= 500)
    {
        cout << "Kisi kapasitesi dolu!" << endl;
        return;
    }

    string tc, ad, soyad, telefon, email, ogrenciNo, bolum, fakulte, kayitTarihi, sinif;

    cout << "TC Kimlik No (11 hane): ";
    getline(cin, tc);
    while (tc.length() != 11)
    {
        cout << "Lutfen TC numaranizi 11 haneli olacak sekilde giriniz: ";
        getline(cin, tc);
    }

    for (int i = 0; i < kisiSayisi; i++)
    {
        if (kisiler[i]->getTc() == tc)
        {
            cout << "Bu TC ile kayitli bir kisi zaten var!" << endl;
            return;
        }
    }

    cout << "Ad: ";
    getline(cin, ad);

    cout << "Soyad: ";
    getline(cin, soyad);

    cout << "Telefon Numaranizi giriniz (11 hane): ";
    getline(cin, telefon);
    while (telefon.length() != 11)
    {
        cout << "Lutfen numaranizi 11 haneli olacak sekilde giriniz: ";
        getline(cin, telefon);
    }

    cout << "Email: ";
    getline(cin, email);

    cout << "Ogrenci No: ";
    getline(cin, ogrenciNo);

    cout << "Bolum: ";
    getline(cin, bolum);

    cout << "Fakulte: ";
    getline(cin, fakulte);

    cout << "Kayit Tarihi: ";
    getline(cin, kayitTarihi);

    cout << "Sinif: ";
    getline(cin, sinif);

    kisiler[kisiSayisi++] = new Ogrencı(
        tc, ad, soyad, telefon, email,
        ogrenciNo, bolum, fakulte, kayitTarihi, sinif
    );
    ogrenciKaydet();
    cout << "Ogrenci basariyla eklendi!" << endl;
}
void ogrenciListele()
{
    int sayac = 0;
    for (int i = 0; i < kisiSayisi; i++)
    {
        if (kisiler[i]->tur() == "OGRENCI")
        {
            kisiler[i]->yazdir();
            cout << "--------------------" << endl;
            sayac++;
        }
    }
    if (sayac == 0)
    {
        cout << "Kayitli ogrenci bulunamadi." << endl;
    }
}

void ogrenciAra()
{
    string tc;
    cout << "Aradiginiz ogrencinin TC giriniz: ";
    getline(cin, tc);

    for (int i = 0; i < kisiSayisi; i++)
    {
        if (kisiler[i]->tur() == "OGRENCI" && kisiler[i]->getTc() == tc)
        {
            kisiler[i]->yazdir();
            return;
        }
    }

    cout << "Aradiginiz TC'ye sahip bir ogrenci yok." << endl;
}

void ogrenciGuncelle()
{
    string tc;
    cout << "Guncellenecek ogrencinin TC giriniz: ";
    getline(cin, tc);

    for (int i = 0; i < kisiSayisi; i++)
    {
        if (kisiler[i]->tur() == "OGRENCI" && kisiler[i]->getTc() == tc)
        {
            int secim;
            cout << "Hangi alani degismek istersiniz?" << endl;
            cout << "1: Ad, 2: Soyad, 3: Telefon, 4: Email: ";
            cin >> secim;
            cin.ignore();

            string yeniDeger;
            cout << "Yeni deger giriniz: ";
            getline(cin, yeniDeger);

            if (secim == 1) {
                kisiler[i]->setAd(yeniDeger);
            }
            else if (secim == 2) {
                kisiler[i]->setSoyad(yeniDeger);
            }
            else if (secim == 3) {
                kisiler[i]->setTelefon(yeniDeger);
            }
            else if (secim == 4) {
                kisiler[i]->setEmail(yeniDeger);
            }
            else {
                cout << "Gecersiz secim!" << endl;
                return;
            }

            ogrenciKaydet();
            cout << "Ogrenci guncellendi!" << endl;
            return;
        }
    }

    cout << "Aradiginiz TC'ye sahip ogrenci bulunamadi." << endl;
}

void ogrenciSil()
{
    string tc;
    cout << "Silmek istediginiz ogrencinin TCsini giriniz: ";
    getline(cin, tc);

    for (int i = 0; i < kisiSayisi; i++)
    {
        if (kisiler[i]->tur() == "OGRENCI" && kisiler[i]->getTc() == tc)
        {
            kisiler[i]->yazdir();
            string secim;
            cout << "Silmek istediginize emin misiniz? (EVET/HAYIR): ";
            cin >> secim;
            cin.ignore();

            if (secim == "EVET")
            {
                delete kisiler[i];
                for (int j = i; j < kisiSayisi - 1; j++)
                {
                    kisiler[j] = kisiler[j + 1];
                }
                kisiSayisi--;
                ogrenciKaydet();
                cout << "Ogrenci silindi!" << endl;
                return;
            }
            else
            {
                cout << "Silme islemi iptal edildi." << endl;
                return;
            }
        }
    }

    cout << "Aradiginiz TC'ye sahip ogrenci bulunamadi." << endl;
}
void aracEkle()
{
    if (aracSayisi >= 500)
    {
        cout << "Arac kapasitesi dolu!" << endl;
        return;
    }

    string plaka, sahipTc, marka, model, renk, yil;
    cout << "Plaka giriniz: ";
    getline(cin, plaka);

    // Aynı plaka var mı kontrolü
    for (int i = 0; i < aracSayisi; i++)
    {
        if (araclar[i]->getplaka() == plaka)
        {
            cout << "Bu plaka ile kayitli bir arac zaten var!" << endl;
            return;
        }
    }

    cout << "Sahip TC giriniz: ";
    getline(cin, sahipTc);
    cout << "Marka giriniz: ";
    getline(cin, marka);
    cout << "Model giriniz: ";
    getline(cin, model);
    cout << "Renk giriniz: ";
    getline(cin, renk);
    cout << "Yil giriniz: ";
    getline(cin, yil);

    int tipSecim;
    cout << "Arac tipini seciniz (1: Otomobil, 2: Motosiklet): ";
    cin >> tipSecim;
    cin.ignore();

    if (tipSecim == 1)
    {
        string kapiSayisi, yakitTipi;
        cout << "Kapi sayisi giriniz: ";
        getline(cin, kapiSayisi);
        cout << "Yakit tipi giriniz: ";
        getline(cin, yakitTipi);

        araclar[aracSayisi++] = new Otomobil(
            plaka, sahipTc, marka, model, renk, yil, kapiSayisi, yakitTipi
        );
    }
    else if (tipSecim == 2)
    {
        string motorHacmi, tipi;
        cout << "Motor hacmi giriniz: ";
        getline(cin, motorHacmi);
        cout << "Motor tipi giriniz: ";
        getline(cin, tipi);

        araclar[aracSayisi++] = new Motosiklet(
            plaka, sahipTc, marka, model, renk, yil, motorHacmi, tipi
        );
    }
    else
    {
        cout << "Gecersiz arac tipi!" << endl;
        return;
    }

    aracKaydet();
    cout << "Arac basariyla kaydedildi!" << endl;
}
void aracListele()
{
    if (aracSayisi == 0)
    {
        cout << "Kayitli arac bulunamadi." << endl;
        return;
    }

    for (int i = 0; i < aracSayisi; i++)
    {
        araclar[i]->yazdir();
        cout << "--------------------" << endl;
    }
}
void aracAra()
{
    string plaka;
    cout << "Aradiginiz aracin plakasini giriniz: ";
    getline(cin, plaka);

    for (int i = 0; i < aracSayisi; i++)
    {
        if (araclar[i]->getplaka() == plaka)
        {
            araclar[i]->yazdir();
            return;
        }
    }

    cout << "Aradiginiz plakaya sahip bir arac yok." << endl;
}
void aracGuncelle()
{
    string plaka;
    cout << "Guncellenecek aracin plakasini giriniz: ";
    getline(cin, plaka);

    for (int i = 0; i < aracSayisi; i++)
    {
        if (araclar[i]->getplaka() == plaka)
        {
            int secim;
            cout << "Hangi alani degismek istersiniz?" << endl;
            cout << "1: Sahip TC, 2: Marka, 3: Model, 4: Renk, 5: Yil: ";
            cin >> secim;
            cin.ignore();

            string yeniDeger;
            cout << "Yeni deger giriniz: ";
            getline(cin, yeniDeger);

            if (secim == 1) {
                araclar[i]->setsahipTc(yeniDeger);
            }
            else if (secim == 2) {
                araclar[i]->setmarka(yeniDeger);
            }
            else if (secim == 3) {
                araclar[i]->setmodel(yeniDeger);
            }
            else if (secim == 4) {
                araclar[i]->setrenk(yeniDeger);
            }
            else if (secim == 5) {
                araclar[i]->setyil(yeniDeger);
            }
            else {
                cout << "Gecersiz secim!" << endl;
                return;
            }

            aracKaydet();
            cout << "Arac guncellendi!" << endl;
            return;
        }
    }

    cout << "Aradiginiz plakaya sahip arac bulunamadi." << endl;
}
void aracSil()
{
    string plaka;
    cout << "Silmek istediginiz aracin plakasini giriniz: ";
    getline(cin, plaka);

    for (int i = 0; i < aracSayisi; i++)
    {
        if (araclar[i]->getplaka() == plaka)
        {
            araclar[i]->yazdir();
            string secim;
            cout << "Silmek istediginize emin misiniz? (EVET/HAYIR): ";
            cin >> secim;
            cin.ignore();

            if (secim == "EVET")
            {
                delete araclar[i];
                for (int j = i; j < aracSayisi - 1; j++)
                {
                    araclar[j] = araclar[j + 1];
                }
                aracSayisi--;
                aracKaydet();
                cout << "Arac silindi!" << endl;
                return;
            }
            else
            {
                cout << "Silme islemi iptal edildi." << endl;
                return;
            }
        }
    }

    cout << "Aradiginiz plakaya sahip arac bulunamadi." << endl;
}
void aracGiris()
{
    string plaka;
    cout << "Giris yapan aracin plakasini giriniz: ";
    getline(cin, plaka);

    string sahipTuru = "MISAFIR";
    for (int i = 0; i < aracSayisi; i++)
    {
        if (araclar[i]->getplaka() == plaka)
        {
            string tc = araclar[i]->getsahipTc();
            for (int j = 0; j < kisiSayisi; j++)
            {
                if (kisiler[j]->getTc() == tc)
                {
                    sahipTuru = kisiler[j]->tur();
                    break;
                }
            }
            break;
        }
    }

    SYSTEMTIME st;
    GetLocalTime(&st);

    ofstream yaz("giris_cikis.txt", ios::app);
    if (!yaz)
    {
        cout << "Dosya acilamadi!" << endl;
        return;
    }

    yaz << plaka << "|GIRIS|"
        << st.wDay << "." << st.wMonth << "." << st.wYear << " "
        << st.wHour << ":" << st.wMinute << "|"
        << sahipTuru << '\n';

    yaz.close();
    cout << "Giris kaydedildi! (" << sahipTuru << ")" << endl;
}
void aracCikis()
{
    string plaka;
    cout << "Cikis yapan aracin plakasini giriniz: ";
    getline(cin, plaka);

    string sahipTuru = "MISAFIR";
    for (int i = 0; i < aracSayisi; i++)
    {
        if (araclar[i]->getplaka() == plaka)
        {
            string tc = araclar[i]->getsahipTc();
            for (int j = 0; j < kisiSayisi; j++)
            {
                if (kisiler[j]->getTc() == tc)
                {
                    sahipTuru = kisiler[j]->tur();
                    break;
                }
            }
            break;
        }
    }

    SYSTEMTIME st;
    GetLocalTime(&st);

    ofstream yaz("giris_cikis.txt", ios::app);
    if (!yaz)
    {
        cout << "Dosya acilamadi!" << endl;
        return;
    }

    yaz << plaka << "|CIKIS|"
        << st.wDay << "." << st.wMonth << "." << st.wYear << " "
        << st.wHour << ":" << st.wMinute << "|"
        << sahipTuru << '\n';

    yaz.close();
    cout << "Cikis kaydedildi! (" << sahipTuru << ")" << endl;
}
void girisCikisListele()
{
    ifstream oku("giris_cikis.txt");
    if (!oku)
    {
        cout << "Listelenecek kayit bulunamadi." << endl;
        return;
    }

    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    string satir;

    while (getline(oku, satir))
    {
        if (satir == "")
        {
            continue;
        }

        string parcalar[10];
        split(satir, parcalar);

        if (parcalar[1] == "GIRIS")
        {
            SetConsoleTextAttribute(hConsole, 10); // Yeşil
        }
        else
        {
            SetConsoleTextAttribute(hConsole, 12); // Kırmızı
        }
        cout << satir << endl;
    }

    SetConsoleTextAttribute(hConsole, 7); // Normal beyaz
    oku.close();
}
void plakaSorgula()
{
    string arananPlaka;
    cout << "Sorgulanacak aracin plakasini giriniz: ";
    getline(cin, arananPlaka);

    ifstream oku("giris_cikis.txt");
    if (!oku)
    {
        cout << "Henuz giris-cikis kaydi bulunamadi." << endl;
        return;
    }

    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    string satir;
    bool bulundu = false;

    while (getline(oku, satir))
    {
        if (satir == "")
        {
            continue;
        }

        string parcalar[10];
        split(satir, parcalar);

        if (parcalar[0] == arananPlaka)
        {
            if (parcalar[1] == "GIRIS")
            {
                SetConsoleTextAttribute(hConsole, 10); // Yeşil
            }
            else
            {
                SetConsoleTextAttribute(hConsole, 12); // Kırmızı
            }

            cout << satir << endl;
            bulundu = true;
        }
    }

    SetConsoleTextAttribute(hConsole, 7);
    oku.close();

    if (!bulundu)
    {
        cout << "Bu plakaya ait giris-cikis kaydi bulunamadi." << endl;
    }
}
void genelIstatistik()
{
    int personelSayisi = 0, ogrenciSayisi = 0;
    int otomobilSayisi = 0, motorSayisi = 0;
    int girisSayisi = 0, cikisSayisi = 0;

    for (int i = 0; i < kisiSayisi; i++)
    {
        if (kisiler[i]->tur() == "PERSONEL")
        {
            personelSayisi++;
        }
        else
        {
            ogrenciSayisi++;
        }
    }

    for (int i = 0; i < aracSayisi; i++)
    {
        // NOT: Arac sınıfında getter adın getTip() ise burayı getTip() yap
        if (araclar[i]->gettip() == "OTOMOBIL")
        {
            otomobilSayisi++;
        }
        else
        {
            motorSayisi++;
        }
    }

    ifstream oku("giris_cikis.txt");
    if (oku)
    {
        string satir;
        while (getline(oku, satir))
        {
            if (satir == "")
            {
                continue;
            }

            string parcalar[10];
            split(satir, parcalar);

            if (parcalar[1] == "GIRIS")
            {
                girisSayisi++;
            }
            else if (parcalar[1] == "CIKIS")
            {
                cikisSayisi++;
            }
        }
        oku.close();
    }

    cout << "\n========== GENEL ISTATISTIKLER ==========" << endl;
    cout << "Toplam Kisi Sayisi     : " << kisiSayisi << endl;
    cout << "  - Personel Sayisi    : " << personelSayisi << endl;
    cout << "  - Ogrenci Sayisi     : " << ogrenciSayisi << endl;
    cout << "-----------------------------------------" << endl;
    cout << "Toplam Arac Sayisi     : " << aracSayisi << endl;
    cout << "  - Otomobil Sayisi    : " << otomobilSayisi << endl;
    cout << "  - Motosiklet Sayisi  : " << motorSayisi << endl;
    cout << "-----------------------------------------" << endl;
    cout << "Toplam Giris-Cikis     : " << (girisSayisi + cikisSayisi) << endl;
    cout << "  - Giris Sayisi       : " << girisSayisi << endl;
    cout << "  - Cikis Sayisi       : " << cikisSayisi << endl;
    cout << "=========================================\n" << endl;
}
void kisiyeAitAraclar()
{
    string tc;
    cout << "Tc giriniz: ";
    getline(cin, tc);

    int sayac = 0;
    for (int i = 0; i < aracSayisi; i++)
    {
        if (araclar[i]->getsahipTc() == tc)
        {
            araclar[i]->yazdir();
            cout << "--------------------" << endl;
            sayac++;
        }
    }

    if (sayac == 0)
    {
        cout << "Bu kisiye ait arac bulunamadi." << endl;
    }
}
int main()
{
    SetConsoleCP(1254);
    SetConsoleOutputCP(1254);
    personelYukle();
    ogrenciYukle();
    aracYukle();
    int secim = -1;
    while (secim != 0)
    {
        cout << "\n==========================================" << endl;
        cout << "    KAMPUS ARAC KAYIT VE TAKIP SISTEMI    " << endl;
        cout << "==========================================" << endl;
        cout << "--- PERSONEL ISLEMLERI ---" << endl;
        cout << " 1. Personel Ekle" << endl;
        cout << " 2. Personel Listele" << endl;
        cout << " 3. Personel Ara" << endl;
        cout << " 4. Personel Guncelle" << endl;
        cout << " 5. Personel Sil" << endl;
        cout << "--- OGRENCI ISLEMLERI ---" << endl;
        cout << " 6. Ogrenci Ekle" << endl;
        cout << " 7. Ogrenci Listele" << endl;
        cout << " 8. Ogrenci Ara" << endl;
        cout << " 9. Ogrenci Guncelle" << endl;
        cout << "10. Ogrenci Sil" << endl;
        cout << "--- ARAC ISLEMLERI ---" << endl;
        cout << "11. Arac Ekle" << endl;
        cout << "12. Arac Listele" << endl;
        cout << "13. Arac Ara" << endl;
        cout << "14. Arac Guncelle" << endl;
        cout << "15. Arac Sil" << endl;
        cout << "--- GIRIS / CIKIS ISLEMLERI ---" << endl;
        cout << "16. Arac Girisi" << endl;
        cout << "17. Arac Cikisi" << endl;
        cout << "18. Giris-Cikis Listele (Renkli)" << endl;
        cout << "19. Plaka Sorgula" << endl;
        cout << "--- RAPORLAMA ---" << endl;
        cout << "20. Genel Istatistikler" << endl;
        cout << "21. Kisiye Ait Araclar" << endl;
        cout << "------------------------------------------" << endl;
        cout << " 0. Cikis" << endl;
        cout << "==========================================" << endl;
        cout << "Seciminiz: ";
        cin >> secim;
        cin.ignore();
        switch (secim)
        {
        case 1:  personelEkle();      break;
        case 2:  personelListele();   break;
        case 3:  personelAra();       break;
        case 4:  personelGuncelle();  break;
        case 5:  personelSil();       break;

        case 6:  ogrenciEkle();       break;
        case 7:  ogrenciListele();    break;
        case 8:  ogrenciAra();        break;
        case 9:  ogrenciGuncelle();   break;
        case 10: ogrenciSil();        break;

        case 11: aracEkle();          break;
        case 12: aracListele();       break;
        case 13: aracAra();           break;
        case 14: aracGuncelle();      break;
        case 15: aracSil();           break;

        case 16: aracGiris();         break;
        case 17: aracCikis();         break;
        case 18: girisCikisListele(); break;
        case 19: plakaSorgula();      break;

        case 20: genelIstatistik();   break;
        case 21: kisiyeAitAraclar();  break;
        case 0:
            cout << "Programdan cikiliyor..." << endl;
            break;

        default:
            cout << "Gecersiz secim! Lutfen 0-21 arasi bir deger giriniz." << endl;
            break;
        }
        if (secim != 0)
        {
            cout << "\nDevam etmek icin Enter'a basiniz...";
            cin.get();
            system("cls"); // İstersen ekranı da temizler, menü tertemiz gelir
        }
    }
    // kullanıcı 0a basınca calısır bellek temızlıgı ıcın

    for (int i = 0; i < kisiSayisi; i++)
    {
        delete kisiler[i];
    }
    for (int i = 0; i < aracSayisi; i++)
    {
        delete araclar[i];
    }
    return 0;
}

