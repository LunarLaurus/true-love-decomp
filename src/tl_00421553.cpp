// 0x00421553 MATCH flags=/O1 size=101
struct Object { virtual void v0(); virtual void Delete(int flags); };
struct Map { char pad0[0xc]; int count; char pad10[0x10]; 
    void fn_0041ca1f(void *&position, void *&key, void *&value) const; void fn_0041c86e(); };
struct HandleMap {
    char pad0[0x20]; Map temporary; int offset; int count;
    void fn_00421553();
};
void HandleMap::fn_00421553()
{
    if (this == 0)
        return;
    void *position = (void *)(temporary.count != 0 ? -1 : 0);
    while (position != 0) {
        void *key;
        Object *object;
        temporary.fn_0041ca1f(position, key, (void *&)object);
        void **handle = (void **)((char *)object + offset);
        handle[0] = 0;
        if (count == 2)
            handle[1] = 0;
        if (object != 0)
            object->Delete(1);
    }
    temporary.fn_0041c86e();
}
