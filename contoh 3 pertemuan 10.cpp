#include <iostream>
using namespace std;
int main(){
int matrikcontoh [3][2] = {{1,2},{3,4},{5,6}};
int i,j;
cout<<"\t==============================";
cout<<"\n\t=== Tampil Matrik Ordo 3x2 ===\n";
cout<<"\t==============================\n\n";
cout<<"\nMenampilkan matrikcontoh\n";
for(i=0;i<3;i++){
for(j=0;j<2;j++){
cout<<matrikcontoh[i][j]<<" ";
}
cout<<endl;
}
return 0;
}