
/* ==== TListColumns.vmt_010 @ 004a0d24 ==== 
 * signature: undefined TListColumns.vmt_010(void)
 * body: 004a0d24-004a0d4c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TListColumns_vmt_010(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = FUN_00412860(param_2);
    FUN_004a4448(*(int **)(param_1 + 0x18),iVar1);
    return;
  }
  FUN_004a4408(*(int **)(param_1 + 0x18));
  return;
}


