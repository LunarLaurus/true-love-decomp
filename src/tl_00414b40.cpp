// 0x00414b40 MATCH flags=/O2 size=109
// Finds a chunk of a WAV file held in memory: it walks the RIFF chunks until the id is the one asked for, and stops at
// the size that the RIFF header states. One pointer serves as the header and then as the chunk, as the code does.
// Names are guesses.
struct Chunk { int id; int size; };
struct S2 { int unk0; int unk4; int unk8; char *data; Chunk *fn_00414b40(int); };
extern int g_0042f6e4;
int fn_004159f0(int, int, unsigned int);

Chunk *S2::fn_00414b40(int id)
{
    Chunk *c = (Chunk *)this->data;
    if (!this->data)
        return 0;
    if (c->id != 0x46464952)
        return 0;
    if (fn_004159f0((int)(c + 1), (int)&g_0042f6e4, 4) != 0)
        return 0;
    int limit = c->size;
    c = (Chunk *)((char *)c + 12);
    while (c->id != id)
    {
        c = (Chunk *)((char *)c + c->size + 8);
        if ((char *)c - this->data > limit)
            return 0;
    }
    return c;
}
