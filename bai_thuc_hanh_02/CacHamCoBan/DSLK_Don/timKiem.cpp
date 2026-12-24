// Tìm kiếm không làm thay đổi cấu trúc node nên dùng tạo biến mới, không dùng con trỏ

// Tìm từ head đến tail
// Tìm kiếm theo id (ví dụ mã sinh viên, cccd,...)
Node *search(LList L, int id) {
    Node *pp = L.pHead; 
    while(pp != NULL && pp->infor.masv != id){
        pp = pp->link; 
    }
    return pp;
}

// Tìm kiếm theo tên (char name[30])
Node *search(LList L, char name[30]) {
    Node *pp = L.pHead;
    while (pp != NULL && !strstr(pp->infor.hoten, name)){
        pp = pp->link;
    }
    return pp;
}
