// Last in first out
void insertHead(LList *L, DataSV x){
    Node *pp;
    pp = (Node*)malloc(sizeof(Node));
    pp->infor = x;
    pp->link = NULL;
    if(emptyList(*L)){
        L->pHead = pp;
        L->ptail = pp;
    }
    else{
        pp->link = L->pHead 
        L->pHead = pp; 
    }
    L->spt++;
}
