
/* ==== FUN_004a0e00 @ 004a0e00 ==== 
 * signature: undefined __fastcall FUN_004a0e00(int param_1)
 * body: 004a0e00-004a0e29
 */

void __fastcall FUN_004a0e00(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_004a1110(param_1);
  if (uVar1 != 0) {
    iVar2 = FUN_004a1140(param_1);
    iVar2 = FUN_004a0db0(iVar2);
    FUN_004df110(*(int *)(param_1 + 0x38),iVar2);
  }
  return;
}


