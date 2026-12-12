#include <cs50.h>
#include <stdio.h>

int main(void){
		int height = get_int("Height:");
		
		for (int i=1; i<=height; i++){

				// Loop for printing spaces
				for(int j = 1; j <=(height-i); j++){
					printf(" ");	
				}

				// Loop for printing hashes
				for (int k = 1; k <= i; k++){
						printf("#");
				}
				printf("\n");
		}
}
