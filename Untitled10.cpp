
#include<stdio.h>
int  insertArray(int arr[]){
	int length ;
	printf("Nhap do dai cua mang : ");
	scanf("%d",&length);
	
	for(int i = 0 ; i < length ; i++){
		printf("Nhap arr[%d] : ",i);
		scanf("%d",&arr[i]);
	}
	printf("Nhap mang thanh cong \n");
	return length ;
}

void printArray(int arr[], int length){
	printf("Cac phan tu trong mang la : ");
	for(int  i = 0 ; i < length ; i++){
		printf("%d ",arr[i]);
	}
	printf("\n");
}

int addElement(int arr[],int length){
	int index , value ;
	do {
		printf("Nhap vi tri can them : ");
		scanf("%d",&index);
		
		if(index < 0 || index >= length){
			printf("Nhap index trong khoang 0 -> %d \n",length-1);
		}
	}while(index < 0 || index >= length);
	
	printf("Nhap gia tri cua phan tu muon them : ");
	scanf("%d",&value);
	
	for(int i = length ; i >= index ; i--){
		arr[i] = arr[i-1];
	}
	arr[index] = value ;
	int newLength = length + 1;
	return newLength ;
}

void updateElement(int arr[],int length){
	int index , value ;
	do {
		printf("Nhap vi tri can them : ");
		scanf("%d",&index);
		
		if(index < 0 || index >= length){
			printf("Nhap index trong khoang 0 -> %d \n",length-1);
		}
	}while(index < 0 || index >= length);
	
	printf("Nhap gia tri cua phan tu muon them : ");
	scanf("%d",&value);
	
	arr[index] = value;
	printf("Cap nhat phan tu thanh cong \n");
}
int removeElement(int arr[], int length){
	int index ;
	do {
		printf("Nhap vi tri can them : ");
		scanf("%d",&index);
		
		if(index < 0 || index >= length){
			printf("Nhap index trong khoang 0 -> %d \n",length-1);
		}
	}while(index < 0 || index >= length);
	
	for(int i = index ; i < length ; i++){
		arr[i] = arr[i+1];
	}
	int newLength = length - 1 ;
	return newLength ;
}
void sortArray(int arr[], int length){
	printf("1. Sap xep giam dan \n");
	printf("2. sap xep tang dan \n");
	int choose ;
	printf("Nhap lua chon cua ban : ");
	scanf("%d",&choose);
	if(choose == 1){
		for(int i = 0 ; i < length ; i++){
			for(int j = i +1 ; j < length ; j++){
				if(arr[i] < arr[j]){
					int tmp = arr[i];
					arr[i] = arr[j];
					arr[j] = tmp;
				}
			}
		}
		printArray(arr,length);
	}else if(choose == 2){
		for(int i = 0 ; i < length ; i++){
			for(int j = i +1 ; j < length ; j++){
				if(arr[i] > arr[j]){
					int tmp = arr[i];
					arr[i] = arr[j];
					arr[j] = tmp;
				}
			}
		}
		printArray(arr,length);
	}else {
		printf("Lua chon khong dung \n");
	}
}
void searchElement(int arr[], int length){
	printf("1. tim kiem tuyen tinh \n");
	printf("2. tim kiem nhi phan \n");
	int choose , value;
	printf("NHap lua chon cua ban : ");
	scanf("%d",&choose);
	
	printf("Nhap gia tri muon tim : ");
	scanf("%d",&value);
	
	if(choose == 1){
		for(int i = 0 ; i < length ; i++){
			if(arr[i] == value){
				printf("Tim thay %d tai vi tri %d \n",value,i);
				return ;
			}
		}
		printf("Khong tim thay %d trong mang \n",value);
	}else if(choose == 2) {
		for(int i = 0 ; i < length ; i++){
			for(int j = i +1 ; j < length ; j++){
				if(arr[i] > arr[j]){
					int tmp = arr[i];
					arr[i] = arr[j];
					arr[j] = tmp;
				}
			}
		}
		
		int left = 0 , mid , right = length -1 ; 
		while(left <= right){
			mid = (left + right) / 2 ;
			if(arr[mid] == value){
				printf("Tim thay %d tai vi tri %d \n",value,mid);
				return ;
			}else if(value > arr[mid]){
				left = mid +1 ;
			}else {
				right = mid -1 ;
			}
		}
		printf("Khong tim thay %d trong mang \n",value);
	}
}

int main(){
	int arr[100] ,length = 0 , choice = 0 ;
	
	while(choice != 8){
		printf("1. Nhap do dai cua mang va cac phan tu \n");
		printf("2. In ra mang \n");
		printf("3. Them 1 phan tu vao vi tri bat ky \n");
		printf("4. Sua 1 phan tu tai vi tri bay ky \n");
		printf("5. Xoa 1 phan tu tai vi tri bat ky \n");
		printf("6. Sap xep mang (giam dan | tang dan) \n");
		printf("7. Tim kiem phan tu trong mang (linear search | binary search) \n");
		printf("8. Thoat \n");
		
		printf("Nhap lua chon cua ban : ");
		scanf("%d",&choice);
		
		switch(choice){
			case 1 : {
			length = insertArray(arr);
				break;
			}
			case 2 :{
				printArray(arr,length);
				break;
			}
			case 3 : {
			length = addElement(arr,length);
				break;
			}
			case 4 : {
				updateElement(arr,length);
				break;
			}
			case 5 : {
			length = removeElement(arr,length);
				break;
			}
			case 6 : {
				sortArray(arr,length);
				break;
			}
			case 7 : {
				searchElement(arr,length);
				break;
			}
			case 8 : {
				printf("Tam biet !!!");
				break;
			}
			default : {
				printf("Lua chon khong dung !");
				break;
			}
		}
	}
}