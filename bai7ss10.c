#include <stdio.h>

int main() {
    int n;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    for(int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    int x;
    printf("nhap so can tim ");
    scanf("%d", &x);
    
    // Binary Search
    int star = 0, end = n - 1;
    int found = 0;
    int index = -1;
    while(star <= end){
    	int mid = (star + end) / 2;
    	if(a[mid] == x){
    		found = 1;
    		index = mid;
    		break;
		}else if(a[mid] < x){
			star = mid + 1;
		}else{
			end = mid - 1;
		}
	}
	if(found == 1){
		printf("so %d duoc tim thay o chi so %d\n", x, index);
	}else{
		printf("khong tim thay so %d\n", x);
	}

    return 0;
}

