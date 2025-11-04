#include<stdio.h>

int main (){
		int arr[] = {1,2,3,4,5,6,7,8,9,10};
		int length = sizeof(arr) / sizeof(arr[0]);
		int value ;
		for(int i = 0 ; i < length ; i++){
			printf("%d ",arr[i]);
		}
		
		printf("\n");
		printf("Enter value want search : ");
		scanf("%d",&value);
		int found = -1 ;
		
		
		int top = 0 , mid , bot = length;
		
		while(top < bot){
			mid = (top + bot) / 2 ;
			if(arr[mid] == value){
				found = mid ;
				break;
			}else if(value > arr[mid]) {
				top = mid ;
			}else {
				bot = mid ;
			}
		}
		if(found == -1 ){
			printf("Khong tim thay");
		}else {
			printf("Da tim thay %d tai vi tri %d trong mang !",value , found);
		}
		
}

  
