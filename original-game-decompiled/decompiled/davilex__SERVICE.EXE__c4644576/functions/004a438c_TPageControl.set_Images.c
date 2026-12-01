
/* ==== TPageControl.set_Images @ 004a438c ==== 
 * signature: undefined __register TPageControl.set_Images(int param_1, int param_2)
 * body: 004a438c-004a43fa
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPageControl_set_Images(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x1fc) != 0) {
    FUN_0043ef48(*(int *)(param_1 + 0x1fc),*(int *)(param_1 + 0x1f8));
  }
  *(int *)(param_1 + 0x1fc) = param_2;
  if (param_2 != 0) {
    FUN_0043ef8c(param_2,*(int *)(param_1 + 0x1f8));
    FUN_00419210(*(int *)(param_1 + 0x1fc),param_1,extraout_ECX);
    iVar1 = FUN_0043e260(*(int **)(param_1 + 0x1fc));
    FUN_00433580(param_1,0x1303,0,iVar1);
    return;
  }
  FUN_00433580(param_1,0x1303,0,0);
  return;
}


