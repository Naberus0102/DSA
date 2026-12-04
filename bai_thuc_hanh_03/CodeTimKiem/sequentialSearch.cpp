// Tìm kiếm tuần tự

//Mảng
int tktt(int A[], int n, int X){
    int i;
    for(i = 0; i < n;i++){
        if(A[i] == X) return i;
    }
    return -1;
}

//Mảng (theo tên)
int tktt(SV A[], int n; char name[30]){
    int i;
    for (i = 0; i< n; i++){
        if(strcmp(A[i].name,name) == 0) return i;
    }
    return -1;
}

// DSLK
int tktt(LList L, char name[30]){
    Node *i;
    for(i = L->pHead, i != NULL; i = i->link){
        if(strcmp(i->infor.name,name) == 0) return i;
    }
    return NULL;
}
