
/* ==== FUN_004a0f58 @ 004a0f58 ==== 
 * signature: undefined __register FUN_004a0f58(int param_1, int param_2)
 * body: 004a0f58-004a0f83
 */

void FUN_004a0f58(int param_1,int param_2)

{
  WPARAM WVar1;
  HWND pHVar2;
  undefined4 uVar3;
  
  uVar3 = 0xffffffff;
  WVar1 = FUN_004a156c(*(int *)(param_1 + 0x2c));
  pHVar2 = (HWND)FUN_004a0eb8(param_1);
  FUN_004235a0(pHVar2,WVar1,param_2,uVar3);
  FUN_004a0ec4(param_1,param_2);
  return;
}


