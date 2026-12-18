#ifndef MENU_H_INCLUDED
#define MENU_H_INCLUDED

#include "comment.h"

void tampilMenuUtama();
void subMenuInsert(ListPost &LP, ListUser &LU, ListComment &LC);
void subMenuDelete(ListPost &LP, ListUser &LU, ListComment &LC);
void subMenuFind(ListPost LP, ListUser LU, ListComment LC);
void subMenuShow(ListPost LP, ListUser LU, ListComment LC);
void subMenuCountEdit(ListPost LP, ListUser LU, ListComment &LC);

#endif // MENU_H_INCLUDED
