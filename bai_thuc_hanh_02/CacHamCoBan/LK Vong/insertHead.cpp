void insertHead(LList *L, DataSV X){
    Node *pp;
    pp = (Node*)malloc(sizeof(Node));
    if(emptyList(*L)){
        L->pHead = pp;
        L->ptail = pp;
        pp->link = pp;
    }
    else{
        pp->link = L->pHead;
        L->pHead = pp;
        L->pTail->link = L->pHead;
    }
    L->spt++;
}
