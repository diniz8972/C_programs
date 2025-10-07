#include <stdio.h>
#include <string.h>

int main(){

char name[20];
int i;

printf("Write a name: ");
scanf("%s",name);

size_t lenght = strlen(name);
printf("name lenght: %zu\n",lenght);

printf("Backwards name: ");

for (i = lenght - 1 ;i >= 0; i--){
    printf("%c",name[i]);
}

return 0;
}
