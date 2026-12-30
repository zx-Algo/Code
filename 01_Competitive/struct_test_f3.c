//struct 指针
void Calculate(struct employee *p){
    p->balance = p->total - p->clothing - p->food - p->transportation;
}