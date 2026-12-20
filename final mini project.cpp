#include <iostream>
#include <string>
using namespace std;

struct Library {
	long long int kode;
	string judul;
	bool status;
};

void tampilSemua(Library buku[], int n){
	for (int i = 0; i < n; i++){
		if (i == 0){
		cout << "----------------------" << endl;
		cout << "  SEMUA BUKU YANG ADA" << endl;
		cout << "----------------------" << endl;
     	}
     	cout << "\nKode     : " << buku[i].kode << endl;
     	cout << "Judul Buku : " << buku[i].judul << endl;
     	cout << "Status     : " << buku[i].status << endl;
	}
}

void linearSearch (Library buku[], int n, string target) {
	for (int i = 0; i < n; i++) {
		if (buku[i].judul == target){
	    	cout << "----------------------" << endl;
		    cout << "  BUKU DITEMUKAN" << endl;
		    cout << "----------------------" << endl;
     	    cout << "\nKode     : " << buku[i].kode << endl;
     	    cout << "Judul Buku : " << buku[i].judul << endl;
     	    cout << "Status     : " << buku[i].status << endl;
	}
  }
}

int BinarySearchIteratif(Library buku[],int  n, double targetKode) {
	int low = 0;
	int high = n - 1;
	while (low <= high) {
		int mid = low + (high - low) / 2;
		if (buku[mid].kode == targetKode) {
			return mid;
		} else if (targetKode < buku[mid].kode) {
			high = mid -1;
		} else {
			low = mid + 1;
		}
	}
	return -1;
}

void bubbleSortAscending(Library buku[], int n ) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n - i; j++) {
			if (buku[j].kode > buku[j + 1].kode) {
				int temp = buku[j].kode;
				buku[j].kode = buku[j + 1].kode;
				buku[j + 1].kode = temp;
				 
			}
		}
		
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n - i; j++) {
			if (buku[j].kode > buku[j + 1].kode) {
				string temp = buku[j].judul;
				buku[j].judul = buku[j + 1].judul;
				buku[j + 1].judul = temp;
				 
			}
		}
		
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n - i; j++) {
			if (buku[j].kode > buku[j + 1].kode) {
				bool temp = buku[j].status;
				buku[j].status = buku[j + 1].status;
				buku[j + 1].status = temp;
				 
			}
		}
		
	}
	 
	  cout << "\n------------------------------------" << endl;
	  cout << "  BUKU SETELAH DISORTING (ASCENDING)" << endl;
	  cout << "-------------------------------------" << endl;
	for (int i = 0; i < n ; i++) {
		    
     	    cout << "\nKode     : " << buku[i].kode << endl;
     	    cout << "Judul Buku : " << buku[i].judul << endl;
     	    cout << "Status     : " << buku[i].status << endl;
     	     
	}
}

void bubbleSortDecending(Library buku[], int n ) {
		for (int i = 0; i < n; i++) {
		for (int j = 0; j < n - i; j++) {
			if (buku[j].kode > buku[j + 1].kode) {
				int temp = buku[j].kode;
				buku[j].kode = buku[j + 1].kode;
				buku[j + 1].kode = temp;
				 
			}
		}
		
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n - i; j++) {
			if (buku[j].kode > buku[j + 1].kode) {
				string temp = buku[j].judul;
				buku[j].judul = buku[j + 1].judul;
				buku[j + 1].judul = temp;
				 
			}
		}
		
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n - i; j++) {
			if (buku[j].kode > buku[j + 1].kode) {
				bool temp = buku[j].status;
				buku[j].status = buku[j + 1].status;
				buku[j + 1].status = temp;
				 
			}
		}
		
	}
	 
	  cout << "\n------------------------------------" << endl;
	  cout << "  BUKU SETELAH DISORTING (DECENDING)" << endl;
	  cout << "-------------------------------------" << endl;
	for (int i = n - 1 ; i > -1 ; i--) {
		    
     	    cout << "\nKode     : " << buku[i].kode << endl;
     	    cout << "Judul Buku : " << buku[i].judul << endl;
     	    cout << "Status     : " << buku[i].status << endl;
     	     
	}

}
 
void tampilKode (Library buku[], int n, double targetKode){
	for (int i = 0; i < n; i++){
		if (BinarySearchIteratif(buku,n,targetKode) == i || targetKode == buku[i].kode ){ //alasan saya menambahakan operator logika karena binary research berfungsi jika data banyak//
			cout << "----------------------" << endl;
		    cout << "  BUKU DITEMUKAN" << endl;
		    cout << "----------------------" << endl;
     	    cout << "\nKode     : " << buku[i].kode << endl;
     	    cout << "Judul Buku : " << buku[i].judul << endl;
     	    cout << "Status     : " << buku[i].status << endl;
		}
	}
}

int main(){
	Library buku[10];
	int n;
	bool next;
	
	do {
	cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
	cout << "        DEFA STILL LEARNING" << endl;
	cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
	cout << "           KELOMPOK 1 " << endl;
	cout << "  1.DENI MALIK         13020260217 " << endl;
	cout << "  2.MUH FAHRI RUSTAM   13020260206" << endl;
	cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
	
	
	cout << "\nLANJUTKAN KE PROGRAM (1 = Lanjut, 0 = tidak): ";
	cin >> next;
     } while (next != 1);
	
	cout << "\n ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
	cout << "  MAKSIMAL 10 BUKU BARU PER HARI" << endl;
	cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
	cout << "Masukkan jumlah buku baru: ";
	cin >> n;
	
	for (int i = 0; i < n; i++ ){
		cout << "\nKode Buku: ";
		cin >> buku[i].kode;
		cin.ignore();
		cout << "Judul Buku: ";
		getline(cin,buku[i].judul);
		
		cout << "Status Buku (1 = tersedia, 0 = tidak tersedia): ";
		cin >> buku[i].status;
		
	}
	
	int pilihan;
	string target;
	double targetKode;
	string statusDicari;
	int ditemukan = 0;
	
	do{
	   cout << "\n============================" << endl;
	   cout << "    MENU MINI LIBRARY" << endl;
	   cout << "============================" << endl;
	   cout << "1. Tampilkan Semua Buku" << endl;
	   cout << "2. Cari Judul Buku" << endl;
	   cout << "3. Cari Berdasarkan Kode" << endl;
	   cout << "4. Pinjam Buku" << endl;
	   cout << "5. Urutkan Buku (asending)" << endl;
	   cout << "6. Urutkan Buku (decending)" << endl;
	   cout << "7. Keluar" << endl;
	   cout << "----------------------------" << endl;
	   cout <<" Pilihan: ";
	   cin >> pilihan;
	   
	   switch (pilihan) {
	   	     case 1:
	   	     	tampilSemua(buku, n);
	   	     	break;
	   	     case 2:
	   	     	cin.ignore();
				cout << "Masukkan Judul Buku: ";
				getline(cin,target);
				linearSearch ( buku, n,  target);  
	   	        break;
	   	     case 3:
	   	     	cout << "Masukkan Kode Buku: ";
	   	     	cin >> targetKode;
	   	     	tampilKode(buku,n,targetKode);
	   	     	break;
	   	     case 4: 
	   	         
	   	        cin.ignore();
	   	        cout << "Masukkan Judul buku: ";
	   	        getline(cin,statusDicari);
	   	        for (int i = 0; i < n; i++){
	   	        	 if (buku[i].judul == statusDicari && buku[i].status == true) {
	   	        	 	bool pinjam;
	   	        	 	ditemukan = -1;
	   	        	 	cout << "----------------------" << endl;
		                cout << "  BUKU DITEMUKAN" << endl;
		                cout << "----------------------" << endl;
     	                cout << "\nKode     : " << buku[i].kode << endl;
     	                cout << "Judul Buku : " << buku[i].judul << endl;
     	                cout << "Status     : " << buku[i].status << endl;
     	                cout << "Apakah Ingin dipinjam (1 = ya, 0 = tidak) : ";
     	                cin >> pinjam;
     	                if (pinjam == true) {
						  cout << "Buku telah dipinjam"<< endl;
						  break;
						  }
     	                if (pinjam == false) {
     	                	cout << "Buku batal dipinjam" << endl;
     	                	break;
						 }
						}  
						
				   }
				   if (ditemukan != -1) {
				   	cout << "Buku Tidak Tersedia" << endl;
				   }
	   	        break;
	   	     case 5: 
	   	            bubbleSortAscending(buku, n );
	   	           break;
	   	     case 6:
				    bubbleSortDecending(buku, n ); 
	   	     	   break;
	   	     case 7:
	   	     	cout << "Terima Kasih Sudah Berkunjung ^_^" << endl;
	   	     	break;
	   	     default :
	   	     	cout << "Menu tidak tersedia!" << endl;
	   	     	break;
	   }	
	} while (pilihan != 7);
	return 0;
}