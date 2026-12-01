
/* ==== TMainMenu.vmt_034 @ 00444c38 ==== 
 * signature: undefined TMainMenu.vmt_034(void)
 * body: 00444c38-00444c47
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TMainMenu_vmt_034(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    return *(int *)(param_1 + 0x48);
  }
  iVar1 = TMenu_vmt_034(param_1);
  return iVar1;
}


