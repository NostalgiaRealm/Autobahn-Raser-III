
/* ==== FUN_004ec309 @ 004ec309 ==== 
 * signature: undefined __stdcall FUN_004ec309(LONG * param_1, LONG * param_2, int * param_3)
 * body: 004ec309-004ec30f
 */

void FUN_004ec309(LONG *param_1,LONG *param_2,int *param_3)

{
  int iVar1;
  tagPOINT tStack_8;
  
  if (DAT_007a60a4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____get_mouse_pos__Mouse_i_0060e268);
  }
  GetCursorPos(&tStack_8);
  ScreenToClient(DAT_0079b654,&tStack_8);
  *param_1 = tStack_8.x;
  *param_2 = tStack_8.y;
  *param_3 = 0;
  iVar1 = FUN_004dd120(1);
  if (iVar1 != 0) {
    *param_3 = 1;
  }
  iVar1 = FUN_004dd120(2);
  if (iVar1 != 0) {
    *param_3 = *param_3 + 2;
  }
  return;
}


