void traverse(LList L){
    if(emptyList(L)) return;
    Node *p = L.pHead;
    do{
        printf("%d - %s\n", p->infor.msv,p->infor.ten);
        p = p->link;
    }
    while(p != L.pHead);
}
