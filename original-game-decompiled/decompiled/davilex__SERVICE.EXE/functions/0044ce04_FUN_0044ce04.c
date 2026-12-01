
/* ==== FUN_0044ce04 @ 0044ce04 ==== 
 * signature: undefined __register FUN_0044ce04(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044ce04-0044ce5e
 */

void FUN_0044ce04(int param_1,undefined4 param_2,undefined4 param_3)

{
  HWND hWnd;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar1;
  HWND hWndInsertAfter;
  int X;
  int Y;
  int cx;
  int cy;
  UINT uFlags;
  
  if (((*(int *)(DAT_0050b7b0 + 0x24) != 0) && (0 < *(int *)(param_1 + 0x7c))) &&
     (*(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1, *(int *)(param_1 + 0x7c) == 0)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x78) + 8) + -1;
    if (-1 < iVar1) {
      do {
        uFlags = 0x13;
        cy = 0;
        cx = 0;
        Y = 0;
        X = 0;
        hWndInsertAfter = (HWND)0xffffffff;
        hWnd = (HWND)FUN_00411edc(*(int **)(param_1 + 0x78),iVar1);
        SetWindowPos(hWnd,hWndInsertAfter,X,Y,cx,cy,uFlags);
        iVar1 = iVar1 + -1;
        param_3 = extraout_ECX;
        param_2 = extraout_EDX;
      } while (iVar1 != -1);
    }
    FUN_004033fc(*(int **)(param_1 + 0x78),param_2,param_3);
  }
  return;
}


