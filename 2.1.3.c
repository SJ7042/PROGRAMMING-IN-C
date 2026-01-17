#include <stdio.h>

int main() {
   int n;
	int matrix[100][100], transpose[100][100];
	//Read size of the sq.mat.
	scanf("%d",&n);
	//Read mat. elements
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++) {
			scanf("%d", &matrix[i] [j]);
		}
	}
for(int i=0; i<n; i++){
	for(int j=0; j<n; j++){
		transpose[j][i] = matrix[i][j];
	}
}
for(int i=0; i<n; i++){
	for(int j=0; j<n; j++){
		printf("%d ", transpose[i][j]);
	}
	printf("\n");
}
	
	
	
    
    
    
    
    
	return 0;
}
