#ifndef COMMENT_H_INCLUDED
#define COMMENT_H_INCLUDED

#include "post.h"
#include "user.h"

typedef struct elmComment *adrComment;

struct infoComment {
    string id_comment;
    string isi_comment;
    string tanggal_comment;
    string jam_comment;
    int jumlah_like;
};

struct elmComment {
    infoComment info;
    adrPost parentPost;
    adrUser childUser;
    adrComment next;
};

struct ListComment {
    adrComment first;
    adrComment last;
};

void createListComment(ListComment &LC);
adrComment alokasiComment(infoComment x, adrPost P, adrUser U);
adrComment findCommentByID(ListComment LC, string id);
void tampilInfoComment(adrComment C);
void insertLastComment(ListComment &LC, adrComment C);
void deleteCommentNode(ListComment &LC, adrComment prec, adrComment C);
int hapusCommentByPost(ListComment &LC, adrPost P);
int hapusCommentByUser(ListComment &LC, adrUser U);

void menuInsertComment(ListPost LP, ListUser LU, ListComment &LC);
void menuDeletePost(ListPost &LP, ListComment &LC);
void menuDeleteUser(ListUser &LU, ListComment &LC);
void menuDeleteComment(ListComment &LC);
void menuFindRelasi(ListPost LP, ListUser LU, ListComment LC);
void menuShowUserFromPost(ListPost LP, ListComment LC);
void menuShowPostFromUser(ListUser LU, ListComment LC);
void showPostWithUser(ListPost LP, ListComment LC);
void showUserWithPost(ListUser LU, ListComment LC);
void menuCountUserOnPost(ListPost LP, ListComment LC);
void menuCountPostOnUser(ListUser LU, ListComment LC);
void countUserTanpaRelasi(ListUser LU, ListComment LC);
void countPostTanpaRelasi(ListPost LP, ListComment LC);
void menuEditRelasi(ListPost LP, ListUser LU, ListComment &LC);

#endif // COMMENT_H_INCLUDED
