#include <stdio.h>
#include <stdlib.h> 
int main(){
    int n = 0;
	int arr[100];
	int choise;
	int flag=0; 
	int isInputed;
	int confint = 'Y';
	
	while(confint=='Y' || confint=='y'){
	printf("\n-----------------MENU---------------\n");
	printf("\n1.nhap so luong phan tu va gia tri tung phan tu cho mang");
	printf("\n2.in ra gia tri cac phan tu trong mang");
	printf("\n3.in ra phan tu co chi so chan trong mang");
	printf("\n4.in ra gia tri lon nhat cua cac phan tu trong mang");
	printf("\n5.them moi mot phan tu vao vi tri cu the");
	printf("\n6.xoa phan tu tai mot vi tri cu the");
	printf("\n7.xap xep mang theo thu tu tang dan");
	printf("\n8.kiem tra su ton tai cua phan tu trong mang");
	printf("\n9.in ra cac phan tu xuat hien dung mot lan trong mang");
	printf("\n10.tim va in cac cap phan tu trong mang co tong bang k");
	printf("\n11.thoat");
	printf("\n.moi ban chon: ");
	scanf("%d", &choise);
	
	switch(choise){
		case 1:{
				printf("\nnhap vao so phan tu cua mang :");
				scanf("%d",&n);
				printf ("\nnhap vao cac gia tri cua mang");
				for(int i=0;i<n;i++){
					printf ("\ngia tri arr[%d] :",i);
					scanf("%d",&arr[i]);
				}
			break;
	    }
		case 2:{
			printf("Cac phan tu trong mang: ");
                for (int i = 0; i < n; i++)
                    printf("%d ", arr[i]);
                printf("\n");
	        break;
        }
        case 3:{
        	printf("Phan tu co chi so chan: ");
                for (int i = 0; i < n; i += 2)
                    printf("%d ", arr[i]);
                printf("\n");
			}	break;
		case 4:{
			int max = arr[0];
                for (int i = 1; i < n; i++)
                    if (arr[i] > max)
                        max = arr[i];
                printf("Gia tri lon nhat: %d\n", max);
			break;
		} 
		case 5:{
			break;
		}
		case 6:{
			int pos;
                printf("Nhap vi tri xoa (0-%d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for (int i = pos; i < n - 1; i++)
                    arr[i] = arr[i + 1];
                n--;
			break;
		}
		case 7:{
			for (int i=1;i<n;i++){
				int key=arr[i];
				int j = i-1;
				while(j>=0 && arr[j]>key){
					arr[j+1]=arr[j];
					j--;
				}
				arr[j+1]=key;
			}
			printf("\nmang da duoc sap xep tang dan");
			flag=1;
		    break;
		} 
		case 8:{
			break;
	    }
	    case 9:{
			break;
		}
		case 10:{
			break;
		} 
		case 11:{
				exit(0);
			default:
				printf("Loi - Ban khong nhap vao tu 1 den 11");
			    break;
		    } 
        	}
		printf("ban co muon nhap tiep khong (Y/N)?:");
		scanf("%c", &confint); 
        } 
    
         return 0; 
    }



