typedef struct {


} NhanSu;

typedef struct tagNode{
    NhanSu infor;
    struct tagNode *link;
} Node;
typedef struct {
    Node *pHead,*pTail;
    int spt;
} LList;

void initList(LList *L){
    L->pHead = NULL;
    L->pHead = NULL;
    int spt = 0;
}

void insertHead(LList *L, NhanSu ns){
    Node *pp;
    pp = (Node*)malloc(sizeof(Node));
    pp->infor = ns;
    pp->link = NULL;
    if(emptyList(*L)){
        L->pHead = pp;
        L->pTail = pp;
    }
    else{
        pp->link = L->pHead;
        L->pHead = pp;
    }
    L->spt++;
}

void tach(LList L, LList *L1, LList *L2, LList L3){
    initList(L1);
    initList(L2);
    initList(L3);
    Node *pp = L.pTail;
    while(pp != NULL){
        if(pp->infor.hsl ... && pp->infor.luong .. ){
            insertHead(L1,pp->infor);
        }
        else if(...){
            insertHead(L2,pp->infor);
        }
        else{
            insertHead(L2,pp->infor);
        }
        pp = pp->link
    }
}
