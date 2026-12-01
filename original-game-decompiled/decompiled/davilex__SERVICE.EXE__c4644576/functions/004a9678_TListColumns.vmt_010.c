
/* ==== TListColumns.vmt_010 @ 004a9678 ==== 
 * signature: undefined TListColumns.vmt_010(void)
 * body: 004a9678-004a96a0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TListColumns_vmt_010(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = FUN_00412e00(param_2);
    FUN_004adb28(*(int **)(param_1 + 0x18),iVar1);
    return;
  }
  FUN_004adae8(*(int **)(param_1 + 0x18));
  return;
}


