#include <stdio.h>

int main(){
    printf("int:           %d bytes \n",sizeof(int));
    printf("unsigned int:  %d bytes \n",sizeof(unsigned int));
    printf("short int:     %d bytes \n",sizeof(short int));
    printf("long int:      %d bytes \n",sizeof(long int));
    printf("long long int: %d bytes \n",sizeof(long long int));
    printf("float:         %d bytes \n",sizeof(float));
    printf("char:          %d bytes \n",sizeof(char));
}
