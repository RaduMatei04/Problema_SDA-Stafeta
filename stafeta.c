#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct pereche{
    
    char pers1[10];
    char pers2[10];
    float timp;
};

void afisare(int nr,struct pereche *perechi){
     for(int i=0;i<nr;i++){
        printf("%s ",perechi[i].pers1);
        printf("%s ",perechi[i].pers2);
        printf("%.2f\n",perechi[i].timp);
    }
}

void test2(int nr,struct pereche *perechi){
    float min=1000;  int k;
     for(int i=0;i<nr;i++){
         
         if(perechi[i].timp<min){ min=perechi[i].timp;
         k=i;}
     }
     
      printf("%s ",perechi[k].pers1);
        printf("%s ",perechi[k].pers2);
        printf("%.2f\n",perechi[k].timp);
}

float medie(int nr,struct pereche *perechi){
    float suma=0;
    for(int i=0;i<nr;i++){
        suma+=perechi[i].timp;
    }
    return suma/nr;
}

void test3(int nr,struct pereche *perechi){
    
    for(int i=0;i<nr;i++){
        
        if(perechi[i].timp>medie(nr,perechi)){
             printf("%s ",perechi[i].pers1);
        printf("%s ",perechi[i].pers2);
        printf("%.2f\n",perechi[i].timp);
        }
    }
}

void sortare(int nr,struct pereche *perechi){
    
    char t1[10],t2[10];
    float t3;
    for(int i=0;i<nr-1;i++)
    for(int j=i+1;j<nr;j++)
    if(perechi[i].timp>perechi[j].timp){
        
        strcpy(t1,perechi[i].pers1);
        strcpy(perechi[i].pers1,perechi[j].pers1);
        strcpy(perechi[j].pers1,t1);
        
          strcpy(t2,perechi[i].pers2);
        strcpy(perechi[i].pers2,perechi[j].pers2);
        strcpy(perechi[j].pers2,t2);
        
        
        t3=perechi[i].timp;
        perechi[i].timp=perechi[j].timp;
        perechi[j].timp=t3;
        
        
    }
    
    
    
     for(int i=0;i<nr-1;i++)
    for(int j=i+1;j<nr;j++)
    if(perechi[i].timp>perechi[j].timp){
        
        strcpy(t1,perechi[i].pers1);
        strcpy(perechi[i].pers1,perechi[j].pers1);
        strcpy(perechi[j].pers1,t1);
        
          strcpy(t2,perechi[i].pers2);
        strcpy(perechi[i].pers2,perechi[j].pers2);
        strcpy(perechi[j].pers2,t2);
        
        
        t3=perechi[i].timp;
        perechi[i].timp=perechi[j].timp;
        perechi[j].timp=t3;
        
        
    }
}


int main(){
    
    int nr; scanf("%d",&nr);  struct pereche *perechi = malloc(nr*sizeof(struct pereche));
    
    for(int i=0;i<nr;i++){
        scanf("%s",&perechi[i].pers1);
        scanf("%s",&perechi[i].pers2);
        scanf("%f",&perechi[i].timp);
    }
    
    int comanda; scanf("%d",&comanda);
    
    if(comanda==1)  afisare(nr,perechi);
    if(comanda==2)   test2(nr,perechi);
    if(comanda==3)  test3(nr,perechi);
    if(comanda==4){
        sortare(nr,perechi);
        afisare(nr,perechi);
    }
    return 0;
}
