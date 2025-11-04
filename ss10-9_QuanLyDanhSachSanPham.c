#include <stdio.h>

	int binarySearch(int a[], int n, int x){
		int left = 0, right = n-1;
		int mid = left + (right-left)/2;
		if(a[mid]==x){
			return mid;
		}else if(a[mid]<x){
			left = mid + 1;
		}else{
			right = mid - 1;
		}
		return -1;
	}
int main(){
	int a[] = {100,50,200,150,120,80};
	int n = sizeof(a)/sizeof(a[0]);
	int i, temp;
	int x = 3;
	int result = binarySearch(a,n,x);
	if(result!=-1){
		printf("Gia cua san pham voi ma ID %d: ", result);
	}else{
		printf("Khong tim thay ID sam pham");
	}
	
	
	for(i=0; i<n; i++){
		for(int j =0; j<n-1-i; j++){
			if(a[j]>a[j+1]){
				temp = a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	printf("\nDanh sach gia san pham sau khi sap xep: ");
	for(i=0; i<n; i++){
		printf("%d ", a[i]);
	}
	
	return 0;
}

