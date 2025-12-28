#include <stdio.h>
#include <string.h>

//void choice_2();
 
void choice_1(){
  FILE *pFile = fopen("new.txt","a");
  int c;
   while ((c = getchar()) != '\n' && c != EOF); // flush leftover input
  char b[50];
  printf("masukan tugas:");
  fgets(b,sizeof(b),stdin);
  fprintf(pFile,"%s",b);
  fclose(pFile);
  
}

void choice_2(){

FILE *pFile = fopen("new.txt","r");
char y[50][50];
int hitung = 0;

while(fgets(y[hitung],sizeof(y[hitung]),pFile) != NULL){
   hitung++;
}
for(int i = 0;i < hitung ;i++) {
   printf("%d.%s",i + 1,y[i]);


}
fclose(pFile);


} 
void choice_3() {
char b[100][100];
int count = 0;
int hapus;
FILE *pFile = fopen("new.txt" ,"r");
while(fgets(b[count],sizeof(b[count]),pFile) != NULL){
      count++;
}
fclose(pFile);
choice_2();
printf("nomor tugas yang ingin dihapus:");
scanf("%d",&hapus);

for(int i = hapus - 1;i < count - 1;i++){
  strcpy(b[i],b[i + 1]);
}
FILE *pFuel = fopen("new.txt","w");


for(int i = 0;i < count - 1;i++){ 
   fprintf(pFuel,"%s",b[i]);
   
 }  

fclose(pFuel);


}



int main(){
int g;
int count = 0;
 
do{

printf("=======APP LIST=======\n");
printf("1.masukan tugas \n2.lihat tugas \n3.hapus tugas \n4.stop \npilih:");
scanf("%d",&g);
if(g == 1){
choice_1();
}
else if(g == 2){
choice_2();

}
else if(g == 3){
choice_3();


}
}while(g != 4);
return 0;


}