
/* ==== FUN_00436ed8 @ 00436ed8 ==== 
 * signature: undefined __register FUN_00436ed8(int param_1, int param_2)
 * body: 00436ed8-00436fae
 */

void FUN_00436ed8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  HWND hWndInsertAfter;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0x24);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x128) != 0) {
      param_2 = param_2 - *(int *)(*(int *)(iVar2 + 0x128) + 8);
    }
    iVar2 = FUN_00411f74(*(int *)(iVar2 + 0x184),param_1);
    if (-1 < iVar2) {
      piVar3 = *(int **)(*(int *)(param_1 + 0x24) + 0x184);
      iVar1 = piVar3[2];
      if (param_2 < 0) {
        param_2 = 0;
      }
      if (iVar1 <= param_2) {
        param_2 = iVar1 + -1;
      }
      if (iVar2 != param_2) {
        FUN_00411d60(piVar3,iVar2);
        FUN_00411f94(*(int **)(*(int *)(param_1 + 0x24) + 0x184),param_2,param_1);
      }
    }
    if (*(int *)(param_1 + 0x140) != 0) {
      if (param_2 == 0) {
        hWndInsertAfter = (HWND)0x1;
      }
      else {
        piVar3 = *(int **)(*(int *)(param_1 + 0x24) + 0x184);
        if (param_2 == piVar3[2] + -1) {
          hWndInsertAfter = (HWND)0x0;
        }
        else if (iVar2 < param_2) {
          piVar3 = (int *)FUN_00411edc(piVar3,param_2 + 1);
          hWndInsertAfter = (HWND)FUN_0043726c(piVar3);
        }
        else {
          if (iVar2 <= param_2) {
            return;
          }
          piVar3 = (int *)FUN_00411edc(piVar3,param_2);
          hWndInsertAfter = (HWND)FUN_0043726c(piVar3);
        }
      }
      SetWindowPos(*(HWND *)(param_1 + 0x140),hWndInsertAfter,0,0,0,0,3);
    }
  }
  return;
}


