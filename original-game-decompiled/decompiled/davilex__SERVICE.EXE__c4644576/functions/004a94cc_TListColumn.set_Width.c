
/* ==== TListColumn.set_Width @ 004a94cc ==== 
 * signature: undefined __register TListColumn.set_Width(int param_1, int param_2)
 * body: 004a94cc-004a94f5
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListColumn_set_Width(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != *(int *)(param_1 + 0x24)) {
    iVar2 = *(int *)(param_1 + 0x18);
    if ((((iVar2 <= param_2) || (param_2 < 0)) &&
        (iVar1 = *(int *)(param_1 + 0x14), iVar2 = param_2, 0 < iVar1)) && (iVar1 < param_2)) {
      iVar2 = iVar1;
    }
    *(int *)(param_1 + 0x24) = iVar2;
    FUN_004a934c(param_1);
  }
  return;
}


