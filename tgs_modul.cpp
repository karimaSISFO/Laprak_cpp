#include <iostream>
#include <cstring>
using namespace std;

class  pekerja{
		char nama[10];
		public:
			void taruhNama(char *n);
			void ambilNama(char *n);
			private:
				double gaji;
				public:
					void taruhGaji(double w);
					double ambilGaji();
					
	};;
	void pekerja::taruhNama(char *n){
		strcpy(nama, n);
	}
	void pekerja::ambilNama(char *n){
		strcpy(n, nama);
	}
	void pekerja::taruhGaji(double w){
		gaji = w;
	}
	double pekerja::ambilGaji(){
		return gaji;
	}
	int main(){
		pekerja irwan;
		char nama[80];
		irwan.taruhNama("Asdiyanti");
		irwan.taruhGaji(75000);
		irwan.ambilNama(nama);
		cout<<nama<<" memiliki gaji Rp.";
		cout<<irwan.ambilGaji()<<" perbulan.\n";
		return 0;
	}