#ifndef USER_H_INCLUDED
#define USER_H_INCLUDED

#include "utils.h"

typedef struct elmUser *adrUser;

struct infoUser {
    string id_user;
    string nama_user;
    string username;
    string email;
    int umur;
};

struct elmUser {
    infoUser info;
    adrUser next;
};

struct ListUser {
    adrUser first;
    adrUser last;
};

void createListUser(ListUser &LU);
adrUser alokasiUser(infoUser x);
adrUser findUserByID(ListUser LU, string id);
void tampilUser(adrUser U);
void insertLastUser(ListUser &LU, adrUser U);
void deleteUserNode(ListUser &LU, adrUser U);

void menuInsertUser(ListUser &LU);
void menuFindUser(ListUser LU);
void showAllUser(ListUser LU);

#endif // USER_H_INCLUDED
