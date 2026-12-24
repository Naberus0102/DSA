void delHead(LList *L){
    Node *pp;
    if(emptyList(*L)) return;
    else{
        pp = L->pHead; 
        L->pHead = pp->link; 
        free(pp);
        L->spt--;
        if(L->pHead == NULL) L->pTail = NULL;
    }
}
