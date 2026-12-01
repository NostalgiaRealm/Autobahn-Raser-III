
/* ==== FUN_004aa18c @ 004aa18c ==== 
 * signature: undefined __register FUN_004aa18c(int param_1, byte param_2, undefined4 * param_3)
 * body: 004aa18c-004aa1bb
 */

void FUN_004aa18c(int param_1,byte param_2,undefined4 *param_3)

{
  WPARAM WVar1;
  HWND pHVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(&DAT_00522704 + (uint)param_2 * 4);
  WVar1 = FUN_004aa170(param_1);
  pHVar2 = (HWND)FUN_004a9ca8(param_1);
  FUN_00423750(pHVar2,WVar1,param_3,uVar3);
  return;
}


