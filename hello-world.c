#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

void func1(int a[], int *n){
    int cont = 1;
    do{
        printf("Input N (N <= 100) elements in the array: ");
        scanf("%d", n);
        if(*n > 100 || *n < 1){
            printf("Invalid input N elements!!!\n");
            cont = 1;
        }
        else{
            for(int i = 0; i < *n; i++){
                printf("Element %d in the array: ", i + 1);
                scanf("%d", &a[i]);
                printf("\n");
            }
            cont = 0;
        }
    }while(cont);
}

void func2(int a[], int n){
    for(int i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}

int descending_order(const void *ptr1, const void *ptr2){
    int *x = (int*)ptr1;
    int *y = (int*)ptr2;
    return *y - *x;
}

void func3(int a[], int n){
    int b[100];
    for(int i = 0; i < n; i++){
        b[i] = a[i];
    }
    qsort(b, n, sizeof(int), descending_order);
    func2(b, n);
}

int checkOdd(int a[], int n){
    for(int i = 0; i < n; i++){
        if(a[i] % 2 == 0){
            return 0;
        }
    }
    return 1;
}

void func4(int a[], int n){
    if(checkOdd(a, n)){
        printf("All elements of the array are odd\n");
    }
    else{
        printf("All elements of the array are NOT odd\n");
    }
}

int ascending_order(const void *ptr1, const void *ptr2){
    int *x = (int*)ptr1;
    int *y = (int*)ptr2;
    return *x - *y;
}

int findFirstIndexElement(int b[], int l, int r, int x){
    int index = -1;
    while(l <= r){
        int m = (l + r) / 2;
        if(b[m] == x){
            index = m;
            r = m - 1;
        }
        else if(b[m] < x){
            l = m + 1;
        }
        else{
            r = m - 1;
        }
    }
    return index;
}

int findLastIndexElement(int b[], int l, int r, int x){
    int index = -1;
    while(l <= r){
        int m = (l + r) / 2;
        if(b[m] == x){
            index = m;
            l = m + 1;
        }
        else if(b[m] < x){
            l = m + 1;
        }
        else{
            r = m - 1;
        }
    }
    return index;
}

void func5(int a[], int n, int x){
    int b[100];
    for(int i = 0; i < n; i++){
        b[i] = a[i];
    }
    qsort(b, n, sizeof(int), ascending_order);
    int firstIndex = findFirstIndexElement(b, 0, n - 1, x);
    int lastIndex = findLastIndexElement(b, 0, n - 1, x);
    if(firstIndex != -1){
        printf("Element X appears: %d times\n", lastIndex - firstIndex + 1);
    }
    else{
        printf("Element X appears: 0 times\n");
    }
}

int checkPrime(int n){
    if(n < 2) return 0;
    for(int i = 2; i <= sqrt(n); i++){
        if(n % i == 0) return 0;
    }
    return 1;
}

void func6(int a[], int n){
    for(int i = 0; i < n; i++){
        if(checkPrime(a[i])){
            printf("Element number %d: %d\n", i + 1, a[i]);
        }
    }
}

int main(){
    int cont, a[100], n = 1;
    do{
        printf("1-Input the array\n");
        printf("2-Output the array\n");
        printf("3-Print out the array in descending order\n");
        printf("4-Check if all elements of the array are odd\n");
        printf("5-Search a value\n");
        printf("6-Displays elements that are prime numbers in the array\n");
        printf("7-Quit\n");
        printf("Input functions: \n");
        int func;
        scanf("%d", &func);
        switch(func){
            case 1:
                printf("<---Input the array--->\n");
                func1(a, &n);
                cont = 1;
                break;
            case 2:
                printf("<---Output the array--->\n");
                func2(a, n);
                cont = 1;
                break;
            case 3:
                printf("<---Print out the array in descending order--->\n");
                func3(a, n);
                cont = 1;
                break;
            case 4:
                printf("<---Check if all elements of the array are odd--->\n");
                func4(a, n);
                cont = 1;
                break;
            case 5:
                printf("<---Search a value--->\n");
                printf("Input value X:\n");
                int value;
                scanf("%d", &value);
                func5(a, n, value);
                cont = 1;
                break;
            case 6:
                printf("<---Displays elements that are prime numbers in the array--->\n");
                func6(a, n);
                cont = 1;
                break;
            case 7:
                printf("Are you sure? Enter 1 to exit the application\n");
                int x;
                scanf("%d", &x);
                if(x == 1){
                    cont = 0;
                }
                else{
                    cont = 1;
                }
                break;
            default:
                printf("Invalid function!!!\n");
                cont = 1;
        }
    }while(cont);
}