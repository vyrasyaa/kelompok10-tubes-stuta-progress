#ifndef POST_H_INCLUDED
#define POST_H_INCLUDED

#include "utils.h"

typedef struct elmPost *adrPost;

struct infoPost {
    string id_post;
    string isi_post;
    string tanggal_post;
    string jam_post;
    int jumlah_like;
};

struct elmPost {
    infoPost info;
    adrPost prev;
    adrPost next;
};

struct ListPost {
    adrPost first;
    adrPost last;
};

void createListPost(ListPost &LP);
adrPost alokasiPost(infoPost x);
adrPost findPostByID(ListPost LP, string id);
void tampilPost(adrPost P);
void insertLastPost(ListPost &LP, adrPost P);
void deletePostNode(ListPost &LP, adrPost P);

void menuInsertPost(ListPost &LP);
void menuFindPost(ListPost LP);
void showAllPost(ListPost LP);

#endif // POST_H_INCLUDED
