
/* ==== TPageControl.set_Images @ 0049bd2c ==== 
 * signature: undefined __register TPageControl.set_Images(int param_1, int param_2)
 * body: 0049bd2c-0049bd9a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPageControl_set_Images(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x1f8) != 0) {
    FUN_0043dc18(*(int *)(param_1 + 0x1f8),*(int *)(param_1 + 500));
  }
  *(int *)(param_1 + 0x1f8) = param_2;
  if (param_2 != 0) {
    FUN_0043dc5c(param_2,*(int *)(param_1 + 500));
    FUN_00418c00(*(int *)(param_1 + 0x1f8),param_1,extraout_ECX);
    iVar1 = FUN_0043cf00(*(int **)(param_1 + 0x1f8));
    FUN_0043250c(param_1,0x1303,0,iVar1);
    return;
  }
  FUN_0043250c(param_1,0x1303,0,0);
  return;
}


