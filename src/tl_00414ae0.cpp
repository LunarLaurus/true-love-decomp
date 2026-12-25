// 0x00414ae0 MATCH flags=/O1 size=21
struct Chunk
{
    unsigned int id;
    unsigned int size;
};
extern Chunk* __stdcall fn_00414b40(unsigned int id);

Chunk* fn_00414ae0()
{
    Chunk* c = fn_00414b40(0x20746d66);
    if (c)
        return c + 1;
    return 0;
}
