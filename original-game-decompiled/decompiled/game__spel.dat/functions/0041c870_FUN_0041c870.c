
/* ==== FUN_0041c870 @ 0041c870 ==== 
 * signature: bool __fastcall FUN_0041c870(int param_1)
 * body: 0041c870-0041c89e
 */

bool __fastcall FUN_0041c870(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 8) < 0) {
    return false;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 8) * 4);
  if (iVar1 < 0) {
    return false;
  }
  iVar1 = FUN_004a1630(&DAT_0075690c,iVar1);
  uVar2 = FUN_004a1110(iVar1);
  return uVar2 != 0;
}


