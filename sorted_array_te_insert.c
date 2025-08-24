#include <stdio.h>
void inserted_value(int arr[],int n,int x)
{
    
    int pos = n; 
    for(int i = 0; i < n; i++) {
        if(x < arr[i]) {
            pos = i; 
            break;
        }
    }
     for(int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = x;
   
 for(int i = 0; i <=n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

}
int main() {
    int n, x;

    scanf("%d", &n);
    int arr[100]; 
   
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
  scanf("%d", &x);
  inserted_value(arr,n,x);


    return 0;
}
