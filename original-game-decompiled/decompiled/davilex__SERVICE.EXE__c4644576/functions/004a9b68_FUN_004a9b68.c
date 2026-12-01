
/* ==== FUN_004a9b68 @ 004a9b68 ==== 
 * signature: undefined __register FUN_004a9b68(int param_1, int param_2)
 * body: 004a9b68-004a9b93
 */

void FUN_004a9b68(int param_1,int param_2)

{
  WPARAM WVar1;
  HWND pHVar2;
  undefined4 uVar3;
  
  uVar3 = 0xffffffff;
  WVar1 = FUN_004aa170(*(int *)(param_1 + 0x30));
  pHVar2 = (HWND)FUN_004a9abc(param_1);
  FUN_00423984(pHVar2,WVar1,param_2,uVar3);
  FUN_004a9ac8(param_1,param_2);
  return;
}


