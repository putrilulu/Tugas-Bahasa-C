#include <stdio.h>
int main()
{
	int A [12] = {60, 80, 55, 90, 75, 40, 50, 85, 70, 65, 45, 55};
	int B [12] = {0};
	int C [12] = {0};
	int i, jumlah = 0;
	float rata;
	int b = 0, c = 0;
	
	// Menghitung rata-rata
	printf ("hitung rata-rata : ");
	for (i = 0; i < 12; i++) {
		jumlah = jumlah + A[i];
	}
	rata = jumlah / 12.0;
	
	// Pindahkan nilai ke array B dan C
	printf ("\nPindahkan nilai array : ");
	for (i = 0; i < 12; i++) {
		if (A[i] > rata) {
			B[b] = A[i];
			b++;
		} else if (A[i] < rata) {
			C[c] = A[i];
			c++;
		}
	}
	
	// Tampilkan nilai array A
	printf ("\nTampilkan array A : ");
	for (i = 0; i < 12; i++) {
		printf ("%3i ", A[i]);
	}
	
	// Tampilkan nilai array B
	printf ("\n\nTampilkan array B (nilai-nilai > rata-rata) :\n");
	for (i = 0; i < b; i++) {
		printf ("%3i ", B[i]);		
	}
	
	// Tampilkan nilai array C
	printf ("\n\nTampilkan array C (nilai-nilai < rata-rata) :\n");
	for (i = 0; i < c; i++) {
		printf ("%3i ", C[i]);
	}
	
	printf ("\n\nRata-rata = %.2f\n", rata);
	
	return 0;
}
