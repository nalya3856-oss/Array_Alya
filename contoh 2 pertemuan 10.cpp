#include <iostream>
using namespace std;
int main(){
int ARnilai[5];
cout<<"== MengisiArray ARnilai ==\n";
for(int i=0; i<5;i++){
cout<<"Isi indek ke ["<<i<<"] = ";
cin>>ARnilai[i];
}
for(int i=0; i<5;i++){
cout<<"\nTampil nilai indek ke ["<<i<<"] = "<<ARnilai[i];
}
return 0;
}