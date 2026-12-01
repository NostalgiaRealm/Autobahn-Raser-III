
/* ==== TControlScrollBar.set_Position @ 0044606c ==== 
 * signature: undefined __register TControlScrollBar.set_Position(int param_1, int param_2)
 * body: 0044606c-0044612c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TControlScrollBar_set_Position(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(byte *)(*(int *)(param_1 + 4) + 0x20) & 2) == 0) {
    iVar3 = *(int *)(param_1 + 0x14);
    if ((param_2 <= iVar3) && (iVar3 = param_2, param_2 < 0)) {
      iVar3 = 0;
    }
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar3 != iVar1) {
      *(int *)(param_1 + 0xc) = iVar3;
      if (*(char *)(param_1 + 0x18) == '\0') {
        FUN_00436de8(*(int **)(param_1 + 4),iVar1 - iVar3,0);
      }
      else {
        FUN_00436de8(*(int **)(param_1 + 4),0,iVar1 - iVar3);
      }
      if ((((*(byte *)(*(int **)(param_1 + 4) + 8) & 0x10) != 0) &&
          (piVar2 = FUN_00445828(*(int **)(param_1 + 4)), piVar2 != (int *)0x0)) &&
         (piVar2[0x8c] != 0)) {
        (**(code **)(*(int *)piVar2[0x8c] + 0xc))();
      }
    }
    FUN_0043726c(*(int **)(param_1 + 4));
    iVar3 = (**(code **)PTR_DAT_0050a740)();
    if (iVar3 != *(int *)(param_1 + 0xc)) {
      FUN_0043726c(*(int **)(param_1 + 4));
      (**(code **)PTR_DAT_0050aa3c)();
    }
  }
  else {
    *(int *)(param_1 + 0xc) = param_2;
  }
  return;
}


