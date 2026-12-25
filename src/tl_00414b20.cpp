// 0x00414b20 MATCH flags=/O1 size=21
struct Chunk
{
    unsigned int id;
    unsigned int size;
};
extern Chunk* __stdcall fn_00414b40(unsigned int id);

unsigned int fn_00414b20()
{
    Chunk* c = fn_00414b40(0x61746164);
    if (c)
        return c->size;
    return 0;
}
