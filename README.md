# AP_TI1125070_Arfel-Ardiya-Pratama3

Nama : Arfel Ardiya Pratama

NIM : TI1125070

Kelas : TI12D


Struktur Program
Program ini terdiri dari satu fungsi pembagian dan satu fungsi main. Tujuannya adalah melakukan operasi pembagian dua bilangan dengan pengaman agar program tidak error ketika pembagi bernilai nol.

Fungsi bagi(double a, double b)
Fungsi ini bertipe double yang berarti hasil kembaliannya berupa bilangan desimal. Fungsi menerima dua parameter yaitu a sebagai bilangan yang akan dibagi dan b sebagai pembaginya, keduanya bertipe double.
Di dalam fungsi terdapat pengecekan kondisi menggunakan if. Jika nilai b sama dengan nol, fungsi langsung mengembalikan nilai 0 dan berhenti di situ tanpa melanjutkan proses apapun. Ini penting karena dalam matematika pembagian dengan nol tidak terdefinisi, dan jika dibiarkan tanpa pengecekan maka program bisa mengalami error atau crash.
Jika b tidak sama dengan nol, maka program melewati kondisi if dan langsung mengeksekusi return a/b yang mengembalikan hasil pembagian a dibagi b.

Fungsi main()
Di sini fungsi bagi() dipanggil dengan mengirimkan argumen 10 sebagai nilai a dan 2 sebagai nilai b. Hasil yang dikembalikan fungsi langsung dicetak ke layar menggunakan cout dengan label teks "Hasil bagi: " di depannya.
Karena b bernilai 2 dan bukan nol, maka pengecekan if dilewati dan program langsung menghitung 10 / 2 yang hasilnya adalah 5.

Output yang Dihasilkan
Hasil bagi: 5

Konsep Kunci yang Digunakan
KonsepPenjelasanReturn type doubleFungsi mengembalikan nilai bertipe bilangan desimalParametera dan b adalah data masukan yang dikirim saat fungsi dipanggilKondisi ifDigunakan sebagai pengaman agar pembagian dengan nol tidak terjadireturnMenghentikan fungsi dan mengembalikan nilai ke pemanggil
