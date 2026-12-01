
/* ==== TStatusPanels.vmt_010 @ 0049d6e0 ==== 
 * signature: undefined TStatusPanels.vmt_010(void)
 * body: 0049d6e0-0049d70e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStatusPanels_vmt_010(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = FUN_00412860(param_2);
    FUN_0049dd38(*(int **)(param_1 + 0x18),iVar1,'\0');
    return;
  }
  FUN_0049dec0(*(int **)(param_1 + 0x18),'\x01','\0');
  return;
}


