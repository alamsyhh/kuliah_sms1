
void main (){
    int a,b,c,d;
    double e,f,g,h;
    a=75; b=259; c=3315; d=12345;
    e=75; f=259; g=3315.3310; h=12345.67890;

    printf("a=%7d\nb=%7d\nc=%7d\nd=%7d\n",a,b,c,d);
    printf("e=%12.5f\nf=%12.5f\ng=%12.5f\nh=%12.5f\n",e,f,g,h);

    getch();
}

/*Bagian integer (%7d)

%7d artinya mencetak bilangan bulat dalam lebar 7 karakter.

Jika jumlah digit angkanya lebih sedikit, maka akan diberi spasi di depan agar total lebarnya 7.

Contoh:

75 → " 75" (2 digit + 5 spasi = 7 karakter)

259 → " 259"

3315 → " 3315"

12345 → " 12345"

Bagian floating point (%12.5f)

%12.5f artinya:

total lebar 12 karakter

menampilkan 5 digit di belakang koma.

Jadi, angka akan dipaksa tampil dengan 5 digit desimal, dan jika total panjangnya < 12, ditambahkan spasi di depan.

Contoh:

75 → " 75.00000" (5 angka desimal ditambahkan)

259 → " 259.00000"

3315.3310 → " 3315.33100" (otomatis ditambah 0 di belakang supaya 5 digit)

12345.67890 → " 12345.67890"*/