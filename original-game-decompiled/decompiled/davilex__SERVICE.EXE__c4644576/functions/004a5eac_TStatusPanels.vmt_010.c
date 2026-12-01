
/* ==== TStatusPanels.vmt_010 @ 004a5eac ==== 
 * signature: undefined TStatusPanels.vmt_010(void)
 * body: 004a5eac-004a5eda
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStatusPanels_vmt_010(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = FUN_00412e00(param_2);
    FUN_004a64d8(*(int **)(param_1 + 0x18),iVar1,'\0');
    return;
  }
  FUN_004a6660(*(int **)(param_1 + 0x18),'\x01','\0');
  return;
}


