// khai báo struct sinh viên (Data) tương tự DSLK kép
// Khai báo các thành phần 1 node
typedef struct tagNode{
    Data infor;
    struct tagNode *next, *prev;
}Node;
//Khai báo thành phần của 1 dslk kép như dslk đơn (pHead,pTail,spt)
typedef struct {
    Node *pHead;
    Node *pTail;
    int spt;
}DList;
