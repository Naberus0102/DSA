void giaiPhongDS(LList *L){
    Node *pp;
    while(L->pHead != NULL){
        pp = L->pHead;
        L->pHead = L->pHead->link;
        free(pp);
    }
    L->pTail = NULL;
    L->spt = 0;
}

void giaiPhongDS(DList *L){
    Node *pp;
    while(L->pHead != NULL) {
        pp = L->pHead;
        L->pHead = L->pHead->next;
    }
    L->pTail = NULL
    L->spt = 0;
}
