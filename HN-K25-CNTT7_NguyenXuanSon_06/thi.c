#include<stdio.h>
#include<stdlib.h>
int main (){
	int arr[100];
	int choose,n,input=0,sorted=0;
	int index,value,index1;
	int size,target;
	int left ;
	int right;
	int x,pos = -1;
	
	while(1){
	printf("\n======================================Menu===========================================");
	printf("\n1.Nhap so phan tu va gia tri tung phan cho mang ");
	printf("\n2.In ra cac phan tu trong mang ");
	printf("\n3.In ra cac phan tu chi co so chan  ");
	printf("\n4.In ra gia tri lon nhat cua cac phan tu trong mang");
	printf("\n5.Them mot phan tu vao vi tri cu the ");
	printf("\n6.Xoa phan tu tai mot vi tri cu the ");
	printf("\n7.sap xep mang theo thu tu giam dan ");
	printf("\n8.Kiem tra su ton tai cua phan tu trong mang ");
	printf("\n9.In ra cac phan tu xuat hien dung mot lan trong mang ");
	printf("\n10.Tim va in ra cac cap phan tu trong mang co tong bang k (K do nguoi dung nhap)");
	printf("\n11.Thoat");
	printf("\n--------------------------------------------------------------------------------------");
	printf("\nHay chon chuc nang : ");
	scanf("%d",&choose);
	
	switch(choose){
		case 1 :
			printf("\nHay nhap so phan tu cua mang : ");
			scanf("%d",&n);
			
			if(n<0 || n>100){
				printf("Khong hop le ");
				break;
			}
			for(int i =0; i<n;i++){
				printf("arr[%d] : ",i);
				scanf("%d",&arr[i]);
			}
			input = 1;
			sorted = 0;
			break;
			printf("\n");
		case 2 :
			if(!input){
				printf("\nMang rong ");
				break;
			}
			printf("\nMang vua nhap la : ");
			for(int i =0;i<n;i++){
				printf("%5d",arr[i]);
			}
			break;
			printf("\n");
		case 3 :
			if(!input){
				printf("Mang rong ");
				break;
			}
			printf("Cac phan tu so chan trong mang : ");
			for(int i=0;i<n;i++){
				if(arr[i] %2 ==0 ){
					printf("%5d",arr[i]);
				}
			}
			break;
			printf("\n");
		case 4 :
			if(!input){
				printf("\nMang rong ");
				break;
			}
			int max =0;
			for(int i=0;i<n;i++){
				if(arr[i]>max){
					max=arr[i];
				}
			}
			printf("\nSo lon nhat trong mang : %d",max);
			break;
			printf("\n");
		case 5 :
			if(!input){
				printf("\nMang rong ");
				break;
			}
			
			printf("\nHay nhap chi so  chen ");
			scanf("%d",&index);
			printf("\nHay nhap phan tu can chen");
			scanf("%d",&value);
			
			if(index<0||index>n){
				printf("\nChi so nhap khong hop le ");
				break;
			}
			
			for(int i=n;i>index;i--){
				arr[i]=arr[i-1];		
			}
			arr[index]=value;
			n++;
			printf("\nDa chen phan tu %d vao vi tri %d ",value,index);
			printf("\nVi tri sau khi chen la ");
			for(int i=0;i<n;i++){
				printf("%d",arr[i]);
			}
			break;
			
		case 6 :
			if(!input){
				printf("\nMang rong ");
				break;
			}
			
			printf("Nhap vi tri can xoa ");
			scanf("%5d",&index1);
			
			if(index<0||index>n){
			printf("\nChi so nhap khong hop le ");
			break;
			}
			printf("Phan tu bi xoa %d",arr[index1]);
			for(int i=index1;i<n-1;i++){
				arr[i]=arr[i+1];
				
			}
			n--;
			printf("\nMang sau khi xoa la :");
			for(int i=0;i<n;i++){
				printf("%5d",arr[i]);
			}
			break;
		case 7 :
			 for (int i = 1; i < n; i++) {
        		int key = arr[i];
        		int j = i - 1;
       			 while (j >= 0 && arr[j] < key) {
          			  arr[j + 1] = arr[j];
          			  j = j - 1;
      	 		 }
       			 arr[j + 1] = key;
   			 }

			printf("\nSap xep mang giam dan theo thuat toan Insertion Sort.");	
			for(int i = 0; i < n; i++){
  			  printf("%5d", arr[i]);
				}		
		case 8 :
//			int x,pos = -1;
			printf("nhap vao gia tri can tim: ");
			scanf("%d",&x);
				
			int left = 0,right = n -1;
			while(left <= right){
				int mid = (left + right) / 2;
			if(arr[mid] == x){
				pos = mid;
				break;
			}
			if(arr[mid] < x){
				left =mid + 1; 	
			}else{
				right = mid - 1;
				}
			}
			if(pos == -1 ){
				printf("khong tim thay %d trong mang\n");
			}else{
				printf("Tim thay %d tai vi tri %d\n",x,pos);
			}
				break;
		case 9 :
			
		case 10 :
		case 11:
			printf("\nHen Gap Lai Lan Sau ");
			exit(0);
		default :
			printf("\nChuc nang chon khong hop le !");
			break;
			
	}
	}

}








