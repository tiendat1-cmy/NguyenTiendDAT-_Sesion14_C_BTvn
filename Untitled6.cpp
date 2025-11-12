#include <stdio.h>

	int findMax(int arr[], int n ){
		int max = arr [0];
		for( int i = 1; i < n ; i ++){
			if(arr[i] > max)
				max = arr[i];
		}
		return max;
	}
	int main(){
		int arr[]= {1,2,3,4,5,6,7};
		int n = sizeof(arr) / sizeof(arr[0]);
		
		int maxValue = findMax(arr, n);
		printf("Gia tri lon nhat trong mang la:%d\n", maxValue);
		
		return 0;
	}
	

