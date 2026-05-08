#include <stdio.h>
#define size 5

int hash[size];

int hashfunction(int key){
    return key % size;
}

void insert(int key){
    int index = hashfunction(key);

    while(hash[index] != -1){
        index = (index + 1) % size;
    }
    hash[index] = key;
}

int main(){
    for(int i = 0; i < size; i++)
        hash[i] = -1;

    insert(4);
    insert(3);
    insert(7);
    insert(16);
    insert(20);

    for(int i = 0; i < size; i++){
        printf("%d ", hash[i]);
    }
}
