// 0x00424a2b MATCH flags=/O1 /GX size=139
// SYMBOL: ?fn_00424a2b@CApp@@QAEXXZ
// 0x004279b0 MATCH flags=/O1 /GX size=8
// SYMBOL: ?fn_00424a2b@CApp@@QAEXXZ|cleanup:0
// 0x004279b8 MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_00424a2b@CApp@@QAEXXZ|cleanup:1
class CPtrList
{
public:
    struct Node { Node* next; Node* prev; void* data; };
    CPtrList(int);
    virtual ~CPtrList();
    void AddTail(void*);
    Node* m_head;
    int m08[5];
};

class Item
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void Destroy(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual int Check();
    Item* GetParentFrame();
    int m04[29];
    int m78;
};

class CApp
{
public:
    void fn_00424a2b();
    int m00[28];
    CPtrList::Node* m_head;
};

void CApp::fn_00424a2b()
{
    CPtrList list(10);
    CPtrList::Node* pos = m_head;
    while (pos != 0)
    {
        CPtrList::Node* n = pos;
        pos = n->next;
        Item* item = (Item*)n->data;
        if (item->Check())
            list.AddTail(item);
    }
    pos = list.m_head;
    while (pos != 0)
    {
        CPtrList::Node* n = pos;
        pos = n->next;
        Item* item = (Item*)n->data;
        if (item->m78)
            item->GetParentFrame()->Destroy();
        else
            item->Destroy();
    }
}
