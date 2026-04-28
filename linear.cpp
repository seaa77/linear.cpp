#include <iostream>
using namespace std;

int main() {
    bool status=false;
    int num;
    int count =0;
    int arr[] = {2,4,6,2,1,3,8,7,9,9};
    int len = sizeof(arr)/ sizeof(arr[0]);
    cout << "Initial Array: " << endl;
    for (int i=0;i<len;i++){
        cout << arr[i] << " ";
    }
    cout << "\nMasukkan angka seng pengen mbok golek seko array iki :";cin>>num;
    for(int i=0;i<len;i++){
        if(num==arr[i]){
            status = true;
            count++;
            cout << "Status: Ditemukan" << ". Berada di indeks ke-" << i << " ";
            if(num%2 != 0)
                cout << ".Ganjil" << endl;
            else
                cout << ".Genap" << endl;
            
        }
    }
    if(status==false)
        cout << "Status: Tidak Ditemukan"<< endl;
    if(status)
        cout << "Jumlah Bilanganmu dalam array ada: " << count;
    
    cout << endl << endl;
    return 0;
}

