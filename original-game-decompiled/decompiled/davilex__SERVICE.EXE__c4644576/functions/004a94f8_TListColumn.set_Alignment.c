
/* ==== TListColumn.set_Alignment @ 004a94f8 ==== 
 * signature: undefined __register TListColumn.set_Alignment(int param_1, char param_2)
 * body: 004a94f8-004a9527
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListColumn_set_Alignment(int param_1,char param_2)

{
  int iVar1;
  
  if (param_2 != *(char *)(param_1 + 0xc)) {
    iVar1 = FUN_00412e00(param_1);
    if (iVar1 != 0) {
      *(char *)(param_1 + 0xc) = param_2;
      FUN_00412ddc(param_1,'\0');
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x78))();
    }
  }
  return;
}


