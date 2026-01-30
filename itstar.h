void weenixname(char *p);
void save(char *f);
void nomem(void);

void resetbuf(void);
void tapeflush(void);
int taperead(void);
void inword(long *l,long *r);
void outword(register unsigned long l,register unsigned long r);
int nextword(long *l,long *r);
int remaining(void);

void opentape(char *name,int create,int writable);
void closetape(void);
void posnbot(void);
void posneot(void);
int getrec(char *buf,int len);
void putrec(char *buf,int len);
void tapemark(void);

int dirlist(int argc,char **argv,char *d);
void pack(char *file);
void unpack(char *file);
