 #include <stdio.h>

int main() {
int i,sum=0,num;
i=1;
while(i<=5){
    printf("enter the value:\n");
    scanf("%d",&num);
    
   
   
    if(num<0){
        break;
        
    }

     sum += num;
    i++;
}
   printf("added number:%d\n",sum);
    
    return 0;
}
