#include <cs50.h>
#include <stdio.h>

int main(void){
		int height;
		do {
				height = get_int("Height:");
		}
		while(height < 1 || height > 8);


		// For printing pyramid
		for (int i = 1; i <= height; i++){
				
				// For printing leading spaces
				for (int j = 1; j<= (height-i); j++){
						printf(" ");
				}

				// For printing left-side triangle
				for (int k = 1; k <= i; k++){
						printf("#");
				}

				// Printing middle gap b/w the 2 triangles
				printf(" ");

				// For printing the right-side triangle
				for (int l = 1; l <= i; l++){
						printf("#");
				}
				printf("\n");
		}
		return 0;
}
