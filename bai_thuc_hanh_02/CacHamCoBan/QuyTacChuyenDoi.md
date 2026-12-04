i = 0 chuyển thành i = L.pHead
i++ chuyển thành i = i->link (DSLK đơn) hoặc i = i->next(DSLK kép)
i < n chuyển thành i != NULL
i < n - 1 chuyển thành i->link != NULL
i-- chuyển thành i = truoc(L,i) (DSLK đơn) hoặc i = i->pred

Hàm truoc trong dslk đơn
Node *truoc(Llist L, Node *q) {
    if(q == L.pHead) return NULL;
    Node *pp = L.pHead;
    while (pp->link != q)
        pp = pp->link
    return pp;
}


Để chuyển tử dslk đơn sang kép thì chỉ cần chú ý thêm prev và cái nào là link thì thành next là được
