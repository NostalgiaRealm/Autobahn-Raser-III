
/* ==== FUN_004aa1c8 @ 004aa1c8 ==== 
 * signature: undefined __register FUN_004aa1c8(int param_1, int param_2, int param_3)
 * body: 004aa1c8-004aa21c
 */

void FUN_004aa1c8(int param_1,int param_2,int param_3)

{
  HWND pHVar1;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_14;
  
  FUN_004a9bb4(*(int *)(param_1 + 8),param_2,param_3);
  if (*(char *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x224) == '\0') {
    local_30 = 2;
    local_14 = 0xffffffff;
    local_2c = FUN_004aa170(param_1);
    local_28 = param_2 + 1;
    pHVar1 = (HWND)FUN_004a9ca8(param_1);
    FUN_004236c0(pHVar1,(LPARAM)&local_30);
  }
  return;
}


