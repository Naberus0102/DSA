void delAfter(LList *L, Node *q) {
    Node *pp;
    if(NULL == q) return;
    else{
        pp = q->link;
        if(q->link == L->pTail) L->pTail = q;
        q->link = pp->link;
        free(pp);
        L->spq--;
    }
}
